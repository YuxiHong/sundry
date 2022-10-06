// CUserDlg.cpp: 实现文件
//

#include "pch.h"
#include "Hyx.h"
#include "CUserDlg.h"
#include "InfoFile.h"


// CUserDlg

IMPLEMENT_DYNCREATE(CUserDlg, CFormView)

CUserDlg::CUserDlg()
	: CFormView(IDD_USER)
	, m_user(_T(""))
	, m_name(_T(""))
	, m_newpwd(_T(""))
	, m_surepwd(_T(""))
{

}

CUserDlg::~CUserDlg()
{
}

void CUserDlg::DoDataExchange(CDataExchange* pDX)
{
	CFormView::DoDataExchange(pDX);
	DDX_Text(pDX, IDC_EDIT1, m_user);
	DDX_Text(pDX, IDC_EDIT2, m_name);
	DDX_Text(pDX, IDC_EDIT3, m_newpwd);
	DDX_Text(pDX, IDC_EDIT4, m_surepwd);
}

BEGIN_MESSAGE_MAP(CUserDlg, CFormView)
	ON_BN_CLICKED(IDC_BUTTON1, &CUserDlg::OnBnClickedButton1)
	ON_BN_CLICKED(IDC_BUTTON2, &CUserDlg::OnBnClickedButton2)
END_MESSAGE_MAP()


// CUserDlg 诊断

#ifdef _DEBUG
void CUserDlg::AssertValid() const
{
	CFormView::AssertValid();
}

#ifndef _WIN32_WCE
void CUserDlg::Dump(CDumpContext& dc) const
{
	CFormView::Dump(dc);
}
#endif
#endif //_DEBUG


// CUserDlg 消息处理程序


void CUserDlg::OnInitialUpdate()
{
	CFormView::OnInitialUpdate();

	// TODO: 在此添加专用代码和/或调用基类
	//初始化
	m_user = TEXT("销售员");
	CInfoFile file;
	CString name, pwd;
	file.ReadLogin(name, pwd);
	m_name = name;
	UpdateData(FALSE);
}


void CUserDlg::OnBnClickedButton1()
{
	// TODO: 在此添加控件通知处理程序代码
	//修改密码功能
	UpdateData(TRUE);
	if (m_newpwd.IsEmpty() || m_surepwd.IsEmpty())
	{
		MessageBox(TEXT("输入内容不能为空"));
		return;
	}

	//新密码和确定密码要一致
	if (m_newpwd!=m_surepwd)
	{
		MessageBox(TEXT("输入密码不一致"));
		return;
	}

	//新旧密码不能一致
	CInfoFile file;
	CString name, pwd;
	file.ReadLogin(name, pwd);
	if (m_newpwd == pwd)
	{
		MessageBox(TEXT("请输入新密码"));
		return;
	}

	//CString 转Char*
	CStringA tmp1,tmp2;
	tmp1 = name;
	tmp2 = m_surepwd;

	file.WritePwd(tmp1.GetBuffer(), tmp2.GetBuffer());
	MessageBox(TEXT("修改成功"));

	//清空内容
	m_newpwd.Empty();
	m_surepwd.Empty();
	UpdateData(FALSE);
}



void CUserDlg::OnBnClickedButton2()
{
	// TODO: 在此添加控件通知处理程序代码
	//取消修改密码
	m_newpwd.Empty();
	m_surepwd.Empty();
	UpdateData(FALSE);
}
