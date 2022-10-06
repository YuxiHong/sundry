// CSellDlg.cpp: 实现文件
//

#include "pch.h"
#include "Hyx.h"
#include "CSellDlg.h"
#include "InfoFile.h"


// CSellDlg

IMPLEMENT_DYNCREATE(CSellDlg, CFormView)

CSellDlg::CSellDlg()
	: CFormView(IDD_SELL)
	, m_price(0)
	, m_qtyonhand(0)
	, m_num(0)
	, m_sellinfo(_T(""))
{

}

CSellDlg::~CSellDlg()
{
}

void CSellDlg::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
	DDX_Control(pDX, IDC_COMBO1, m_combo);
	DDX_Text(pDX, IDC_EDIT1, m_price);
	DDX_Text(pDX, IDC_EDIT2, m_qtyonhand);
	DDX_Text(pDX, IDC_EDIT5, m_num);
	DDX_Text(pDX, IDC_EDIT3, m_sellinfo);
}

BEGIN_MESSAGE_MAP(CSellDlg, CFormView)
	ON_CBN_SELCHANGE(IDC_COMBO1, &CSellDlg::OnCbnSelchangeCombo1)
	ON_BN_CLICKED(IDC_BUTTON3, &CSellDlg::OnBnClickedButton3)
	ON_BN_CLICKED(IDC_BUTTON4, &CSellDlg::OnBnClickedButton4)
END_MESSAGE_MAP()


// CSellDlg 诊断

#ifdef _DEBUG
void CSellDlg::AssertValid() const
{
	CFormView::AssertValid();
}

#ifndef _WIN32_WCE
void CSellDlg::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}
#endif
#endif //_DEBUG


// CSellDlg 消息处理程序


void CSellDlg::OnInitialUpdate()
{
	CFormView::OnInitialUpdate();

	// TODO: 在此添加专用代码和/或调用基类
	//初始化销售订单窗口

	//初始化下拉框
	//读取文件，获取商品名，给组合框添加字符串
	//需要包含#include "InfoFile.h"
	CInfoFile file;
	file.ReadDocline(); //读取商品信息
	for (list<msg>::iterator it = file.ls.begin(); it != file.ls.end(); it++)
	{
		//遍历商品容器，把商品名称放到下拉框中
		m_combo.AddString(CString(it->name.c_str()));
	}

	//将第一个商品名设为默认选中项
	m_combo.SetCurSel(0);

	OnCbnSelchangeCombo1();//更新第一个商品里的数据
}

void CSellDlg::OnCbnSelchangeCombo1()
{
	// TODO: 在此添加控件通知处理程序代码
	//切换商品触发的事件

	//先获取到商品的名称
	int index = m_combo.GetCurSel();

	//根据索引获取到具体内容
	CString name;
	m_combo.GetLBText(index, name);

	//根据商品名称获取到该商品的价格和库存，并且显示到控件中
	//需要包含#include "InfoFile.h"
	CInfoFile file;
	file.ReadDocline(); //读取商品信息
	for (list<msg>::iterator it = file.ls.begin(); it != file.ls.end(); it++)
	{
		if ((CString)it->name.c_str() == name)
		{
			m_price = it->price;
			m_qtyonhand = it->num;
			UpdateData(FALSE); //内容更新到对应的控件
		}
	}
}


void CSellDlg::OnBnClickedButton3()
{
	// TODO: 在此添加控件通知处理程序代码
	//购买的功能实现
	UpdateData(TRUE);
	if (m_num <= 0)
	{
		MessageBox(TEXT("购买数量输入应为正整数"));
		return;
	}

	//购买的数量不能大于库存
	if (m_num > m_qtyonhand)
	{
		MessageBox(TEXT("购买数量超过库存"));
		return;
	}

	//购买
	//获取到具体要买的商品名称
	int index = m_combo.GetCurSel();
	CString name;
	m_combo.GetLBText(index, name);

	CInfoFile file;
	file.ReadDocline(); //读取商品信息
	for (list<msg>::iterator it = file.ls.begin(); it != file.ls.end(); it++)
	{
		if ((CString)it->name.c_str() == name)
		{
			//同步库存量
			it->num -= m_num;
			file.WriteDocline(); //更新文件内容
			m_qtyonhand = it->num;//控件上的库存量
		
			//告诉用户具体购买信息
			CString str;
			str.Format(_T("商品：%s \r\n单价：%f \r\n个数：%d \r\n总价：%f"), name, m_price, m_num, m_price * m_num);
			m_sellinfo = str; //销售信息
			UpdateData(FALSE);
			MessageBox(_T("购买成功"));
		}
	}
	
	//清空数据
	m_num = 0;
	m_sellinfo.Empty();
	UpdateData(FALSE);
}


void CSellDlg::OnBnClickedButton4()
{
	// TODO: 在此添加控件通知处理程序代码
	m_num = 0;	
	UpdateData(FALSE);
	//默认选择第一个
	m_combo.SetCurSel(0);
	OnCbnSelchangeCombo1();
}
