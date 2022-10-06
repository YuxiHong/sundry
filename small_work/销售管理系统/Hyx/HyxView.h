
// HyxView.h: CHyxView 类的接口
//

#pragma once


class CHyxView : public CView
{
protected: // 仅从序列化创建
	CHyxView() noexcept;
	DECLARE_DYNCREATE(CHyxView)

// 特性
public:
	CHyxDoc* GetDocument() const;

// 操作
public:

// 重写
public:
	virtual void OnDraw(CDC* pDC);  // 重写以绘制该视图
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
protected:
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);

// 实现
public:
	virtual ~CHyxView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// 生成的消息映射函数
protected:
	DECLARE_MESSAGE_MAP()
};

#ifndef _DEBUG  // HyxView.cpp 中的调试版本
inline CHyxDoc* CHyxView::GetDocument() const
   { return reinterpret_cast<CHyxDoc*>(m_pDocument); }
#endif

