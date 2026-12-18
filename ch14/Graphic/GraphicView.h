
// GraphicView.h: CGraphicView 类的接口
//

#pragma once


class CGraphicView : public CScrollView //public CView
{
protected: // 仅从序列化创建
	CGraphicView() noexcept;
	DECLARE_DYNCREATE(CGraphicView)

// 特性
public:
	CGraphicDoc* GetDocument() const;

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
	virtual ~CGraphicView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// 生成的消息映射函数
protected:
	DECLARE_MESSAGE_MAP()
private:
	UINT m_nDrawType;

public:
	afx_msg void OnDot();
	afx_msg void OnLine();
	afx_msg void OnRectangle();
	afx_msg void OnEllipse();
//	afx_msg void OnMButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
	afx_msg void OnLButtonUp(UINT nFlags, CPoint point);
private:
	CPoint m_ptOrigin;
	UINT m_nLineWidth;
	CFont m_font;
	CString m_strFontName;
public:
	afx_msg void OnSetting();
private:
	int m_nLineStyle;
public:
	afx_msg void OnColor();
private:
	COLORREF m_clr;
public:
	afx_msg void OnFont();
	afx_msg BOOL OnEraseBkgnd(CDC* pDC);
private:
	CPtrArray m_ptrArray;
public:
	afx_msg void OnPaint();
	virtual void OnInitialUpdate();
private:
	CMetaFileDC m_dcMetaFile;
public:
//	afx_msg void OnFileOpen();
//	afx_msg void OnFileSave();
//	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
//	afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
private:
	CDC m_dcCompatible;
public:
	afx_msg void OnFileWrite();
	afx_msg void OnFileRead();
	CObArray m_obArray;
};

#ifndef _DEBUG  // GraphicView.cpp 中的调试版本
inline CGraphicDoc* CGraphicView::GetDocument() const
   { return reinterpret_cast<CGraphicDoc*>(m_pDocument); }
#endif

