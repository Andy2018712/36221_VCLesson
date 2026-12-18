
// GraphicView.cpp: CGraphicView 类的实现
//

#include "stdafx.h"
// SHARED_HANDLERS 可以在实现预览、缩略图和搜索筛选器句柄的
// ATL 项目中进行定义，并允许与该项目共享文档代码。
#ifndef SHARED_HANDLERS
#include "Graphic.h"
#endif

#include "GraphicDoc.h"
#include "GraphicView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

#include "resource.h"
#include "SettingDlg.h"
#include "Graph.h"

// CGraphicView

IMPLEMENT_DYNCREATE(CGraphicView, CScrollView)

BEGIN_MESSAGE_MAP(CGraphicView, CScrollView)
	// 标准打印命令
	ON_COMMAND(ID_FILE_PRINT, &CScrollView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, &CScrollView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, &CScrollView::OnFilePrintPreview)
	ON_COMMAND(IDM_DOT, &CGraphicView::OnDot)
	ON_COMMAND(IDM_LINE, &CGraphicView::OnLine)
	ON_COMMAND(IDM_RECTANGLE, &CGraphicView::OnRectangle)
	ON_COMMAND(IDM_ELLIPSE, &CGraphicView::OnEllipse)
//	ON_WM_MBUTTONDOWN()
ON_WM_LBUTTONDOWN()
ON_WM_LBUTTONUP()
ON_COMMAND(IDM_SETTING, &CGraphicView::OnSetting)
ON_COMMAND(IDM_COLOR, &CGraphicView::OnColor)
ON_COMMAND(IDM_FONT, &CGraphicView::OnFont)
ON_WM_ERASEBKGND()
ON_WM_PAINT()
//ON_COMMAND(ID_FILE_OPEN, &CGraphicView::OnFileOpen)
//ON_COMMAND(ID_FILE_SAVE, &CGraphicView::OnFileSave)
//ON_WM_CREATE()
//ON_WM_CREATE()
ON_COMMAND(IDM_FILE_WRITE, &CGraphicView::OnFileWrite)
ON_COMMAND(IDM_FILE_READ, &CGraphicView::OnFileRead)
END_MESSAGE_MAP()

// CGraphicView 构造/析构

CGraphicView::CGraphicView() noexcept
{
	m_nDrawType = 0;
	m_ptOrigin = 0;
	m_nLineWidth = 0;
	m_nLineStyle = 0;
	m_clr = RGB(255, 0, 0);
	m_strFontName = "";
	//m_dcMetaFile.Create();
	m_dcMetaFile.CreateEnhanced(NULL, NULL, NULL, NULL);
	
}

CGraphicView::~CGraphicView()
{
	for (int i = 0; i < m_ptrArray.GetSize(); i++)
	{
		delete m_ptrArray.GetAt(i);
	}
}

BOOL CGraphicView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: 在此处通过修改
	//  CREATESTRUCT cs 来修改窗口类或样式

	return CScrollView::PreCreateWindow(cs);
}

// CGraphicView 绘图

void CGraphicView::OnDraw(CDC* pDC)
{
	CGraphicDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	if (!pDoc)
		return;

	/*CFont *pOldFont = pDC->SelectObject(&m_font);
	pDC->TextOut(0, 0, m_strFontName);
	pDC->SelectObject(pOldFont);*/

	/*CBrush *pBrush = CBrush::FromHandle((HBRUSH)GetStockObject(NULL_BRUSH));
	CBrush *pOldBrush = pDC->SelectObject(pBrush);

	for (int i = 0; i < m_ptrArray.GetSize(); i++)
	{
		switch (((CGraph*)m_ptrArray.GetAt(i))->m_nDrawType)
		{
		case 1:
			pDC->SetPixel(((CGraph*)m_ptrArray.GetAt(i))->m_ptEnd, RGB(0, 0, 0));
			break;
		case 2:
			pDC->MoveTo(((CGraph*)m_ptrArray.GetAt(i))->m_ptOrigin);
			pDC->LineTo(((CGraph*)m_ptrArray.GetAt(i))->m_ptEnd);
			break;
		case 3:
			pDC->Rectangle(CRect(((CGraph*)m_ptrArray.GetAt(i))->m_ptOrigin,((CGraph*)m_ptrArray.GetAt(i))->m_ptEnd));
			break;
		case 4:
			pDC->Ellipse(CRect(((CGraph*)m_ptrArray.GetAt(i))->m_ptOrigin,
				((CGraph*)m_ptrArray.GetAt(i))->m_ptEnd));
			break;
		}
	}
	pDC->SelectObject(pOldBrush);*/


	/*HMETAFILE hmetaFile;
	hmetaFile = m_dcMetaFile.Close();
	pDC->PlayMetaFile(hmetaFile);
	m_dcMetaFile.Create();
	m_dcMetaFile.PlayMetaFile(hmetaFile);
	DeleteMetaFile(hmetaFile);*/

	/*HENHMETAFILE hmetaFile;
	hmetaFile = m_dcMetaFile.CloseEnhanced();

	CRect rect;
	GetClientRect(&rect);
	rect.left = rect.right / 4;
	rect.right = 3 * rect.right / 4;
	rect.top = rect.bottom / 4;
	rect.bottom = 3 * rect.bottom / 4;


	pDC->PlayMetaFile(hmetaFile, &rect);
	m_dcMetaFile.CreateEnhanced(NULL, NULL, NULL, NULL);
	m_dcMetaFile.PlayMetaFile(hmetaFile,&rect);
	DeleteEnhMetaFile(hmetaFile);*/
	
	/*CRect rect;
	GetClientRect(&rect);
	pDC->BitBlt(0, 0, rect.Width(), rect.Height(), &m_dcCompatible, 0, 0, SRCCOPY);*/

	int nCount;
	//nCount = m_obArray.GetSize();
	nCount = pDoc->m_obArray.GetSize();
	for (int i = 0; i < nCount; i++)
	{
		//((CGraph*)m_obArray.GetAt(i))->Draw(pDC);
		((CGraph*)pDoc->m_obArray.GetAt(i))->Draw(pDC);
	}

}


// CGraphicView 打印

BOOL CGraphicView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// 默认准备
	return DoPreparePrinting(pInfo);
}

void CGraphicView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: 添加额外的打印前进行的初始化过程
}

void CGraphicView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: 添加打印后进行的清理过程
}


// CGraphicView 诊断

#ifdef _DEBUG
void CGraphicView::AssertValid() const
{
	CScrollView::AssertValid();
}

void CGraphicView::Dump(CDumpContext& dc) const
{
	CScrollView::Dump(dc);
}

CGraphicDoc* CGraphicView::GetDocument() const // 非调试版本是内联的
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CGraphicDoc)));
	return (CGraphicDoc*)m_pDocument;
}
#endif //_DEBUG


// CGraphicView 消息处理程序


void CGraphicView::OnDot()
{
	m_nDrawType = 1;
}


void CGraphicView::OnLine()
{
	m_nDrawType = 2;
}


void CGraphicView::OnRectangle()
{
	m_nDrawType = 3;
}


void CGraphicView::OnEllipse()
{
	m_nDrawType = 4;
}


void CGraphicView::OnLButtonDown(UINT nFlags, CPoint point)
{
	m_ptOrigin = point;

	CScrollView::OnLButtonDown(nFlags, point);
}


void CGraphicView::OnLButtonUp(UINT nFlags, CPoint point)
{
	/*CClientDC dc(this);
	//CPen pen(PS_SOLID, 1, RGB(255, 0, 0));
	//CPen pen(PS_SOLID, m_nLineWidth, RGB(255, 0, 0));
	//CPen pen(m_nLineStyle, m_nLineWidth, RGB(255, 0, 0));
	CPen pen(m_nLineStyle, m_nLineWidth, m_clr);
	CPen* pOldPen = dc.SelectObject(&pen);

	CBrush *pBrush = CBrush::FromHandle((HBRUSH)GetStockObject(NULL_BRUSH));
	CBrush *pOldBrush = dc.SelectObject(pBrush);

	switch (m_nDrawType)
	{
	case 1:
		//dc.SetPixel(point, RGB(255, 0, 0));
		dc.SetPixel(point, m_clr);
		break;
	case 2:
		dc.MoveTo(m_ptOrigin);
		dc.LineTo(point);
		break;
	case 3:
		dc.Rectangle(CRect(m_ptOrigin, point));
		break;
	case 4:
		dc.Ellipse(CRect(m_ptOrigin, point));
		break;
	}
	dc.SelectObject(pOldPen);
	dc.SelectObject(pOldBrush);

	//CGraph graph(m_nDrawType, m_ptOrigin, point);
	//m_ptrArray.Add(&graph);
	OnPrepareDC(&dc);
	dc.DPtoLP(&m_ptOrigin);
	dc.DPtoLP(&point);

	CGraph *pGraph = new CGraph(m_nDrawType, m_ptOrigin, point);
	m_ptrArray.Add(pGraph);*/

	/*CPen pen(m_nLineStyle, m_nLineWidth, m_clr);
	m_dcMetaFile.SelectObject(&pen);
	CBrush *pBrush = CBrush::FromHandle((HBRUSH)GetStockObject(NULL_BRUSH));
	m_dcMetaFile.SelectObject(pBrush);

	switch (m_nDrawType)
	{
	case 1:
		m_dcMetaFile.SetPixel(point, m_clr);
		break;
	case 2:
		m_dcMetaFile.MoveTo(m_ptOrigin);
		m_dcMetaFile.LineTo(point);
		break;
	case 3:
		m_dcMetaFile.Rectangle(CRect(m_ptOrigin, point));
		break;
	case 4:
		m_dcMetaFile.Ellipse(CRect(m_ptOrigin, point));
		break;
	}*/
	
	/*CClientDC dc(this);
	CBrush *pBrush = CBrush::FromHandle((HBRUSH)GetStockObject(NULL_BRUSH));

	if (!m_dcCompatible.m_hDC)
	{
		m_dcCompatible.CreateCompatibleDC(&dc);
		CRect rect;
		GetClientRect(&rect);
		CBitmap bitmap;
		bitmap.CreateCompatibleBitmap(&dc, rect.Width(), rect.Height());
		m_dcCompatible.SelectObject(&bitmap);
		m_dcCompatible.BitBlt(0, 0, rect.Width(), rect.Height(), &dc, 0, 0, SRCCOPY);
		m_dcCompatible.SelectObject(pBrush);
	}
	switch (m_nDrawType)
	{
	case 1:
		m_dcCompatible.SetPixel(point, RGB(0, 0, 0));
		break;
	case 2:
		m_dcCompatible.MoveTo(m_ptOrigin);
		m_dcCompatible.LineTo(point);
		break;
	case 3:
		m_dcCompatible.Rectangle(CRect(m_ptOrigin, point));
		break;
	case 4:
		m_dcCompatible.Ellipse(CRect(m_ptOrigin, point));
		break;
	}*/

	
	CClientDC dc(this);
	CBrush *pBrush = CBrush::FromHandle((HBRUSH)GetStockObject(NULL_BRUSH));
	CBrush *pOldBrush = dc.SelectObject(pBrush);

	switch (m_nDrawType)
	{
	case 1:
		dc.SetPixel(point, m_clr);
		break;
	case 2:
		dc.MoveTo(m_ptOrigin);
		dc.LineTo(point);
		break;
	case 3:
		dc.Rectangle(CRect(m_ptOrigin, point));
		break;
	case 4:
		dc.Ellipse(CRect(m_ptOrigin, point));
		break;
	}
	dc.SelectObject(pOldBrush);

	CGraph *pGraph = new CGraph(m_nDrawType, m_ptOrigin, point);
	//m_obArray.Add(pGraph);
	CGraphicDoc *pDoc = GetDocument();
	pDoc->m_obArray.Add(pGraph);

	CScrollView::OnLButtonUp(nFlags, point);
}


void CGraphicView::OnSetting()
{
	CSettingDlg dlg;
	
	dlg.m_nLineWidth = m_nLineWidth;
	dlg.m_nLineStyle = m_nLineStyle;
	dlg.m_clr = m_clr;
	if (IDOK == dlg.DoModal())
	{
		m_nLineWidth = dlg.m_nLineWidth;
		m_nLineStyle = dlg.m_nLineStyle;
	}
}


void CGraphicView::OnColor()
{
	CColorDialog dlg;
	//dlg.m_cc.Flags = CC_RGBINIT;
	//dlg.m_cc.Flags |= CC_RGBINIT;
	dlg.m_cc.Flags |= CC_RGBINIT | CC_FULLOPEN;
	dlg.m_cc.rgbResult = m_clr;
	if (IDOK == dlg.DoModal())
	{
		m_clr = dlg.m_cc.rgbResult;
	}
}


void CGraphicView::OnFont()
{
	CFontDialog dlg;
	if (IDOK == dlg.DoModal())
	{
		if (m_font.m_hObject)
			m_font.DeleteObject();

		m_font.CreateFontIndirect(dlg.m_cf.lpLogFont);
		m_strFontName = dlg.m_cf.lpLogFont->lfFaceName;
		Invalidate();
	}

}


BOOL CGraphicView::OnEraseBkgnd(CDC* pDC)
{
	/*CBitmap bitmap;
	bitmap.LoadBitmap(IDB_BITMAP1);
	BITMAP bmp;
	bitmap.GetBitmap(&bmp);


	CDC dcCompatible;
	dcCompatible.CreateCompatibleDC(pDC);

	dcCompatible.SelectObject(&bitmap);

	CRect rect;
	GetClientRect(&rect);
	//pDC->BitBlt(0, 0, rect.Width(), rect.Height(), &dcCompatible, 0, 0, SRCCOPY);
	pDC->StretchBlt(0, 0, rect.Width(), rect.Height(), &dcCompatible, 0, 0, bmp.bmWidth, bmp.bmHeight, SRCCOPY);

	
	return TRUE;*/
	return CScrollView::OnEraseBkgnd(pDC);
}


void CGraphicView::OnPaint()
{
	CPaintDC dc(this); 

	OnPrepareDC(&dc);
	OnDraw(&dc);

}


void CGraphicView::OnInitialUpdate()
{
	CScrollView::OnInitialUpdate();

	SetScrollSizes(MM_TEXT, CSize(1600, 900));
}


//void CGraphicView::OnFileOpen()
//{
//	CRect rect;
//	GetClientRect(&rect);
//	rect.left = rect.right / 4;
//	rect.right = 3 * rect.right / 4;
//	rect.top = rect.bottom / 4;
//	rect.bottom = 3 * rect.bottom / 4;
//
//	HENHMETAFILE hmetaFile;
//	hmetaFile = GetEnhMetaFile(L"meta.emf");
//	m_dcMetaFile.PlayMetaFile(hmetaFile, &rect);
//	DeleteEnhMetaFile(hmetaFile);
//	Invalidate();
//}


//void CGraphicView::OnFileSave()
//{
//	HENHMETAFILE hmetaFile;
//	hmetaFile = m_dcMetaFile.CloseEnhanced();
//	HENHMETAFILE hemfCopy = CopyEnhMetaFile(hmetaFile, L"meta.emf");
//	m_dcMetaFile.CreateEnhanced(NULL, NULL, NULL, NULL); 
//	DeleteEnhMetaFile(hmetaFile);
//	DeleteEnhMetaFile(hemfCopy);
//}


void CGraphicView::OnFileWrite()
{
	//构造CFile文件对象
	CFile file(L"1.txt", CFile::modeCreate | CFile::modeWrite);
	//构造存档对象
	CArchive ar(&file, CArchive::store);
	int i = 4;
	char ch = 'a';
	float f = 1.3f;
	CString str("http://www.phei.com.cn");
	//保存数据
	ar << i << ch << f << str;
}


void CGraphicView::OnFileRead()
{
	//构造CFile文件对象
	CFile file(L"1.txt", CFile::modeRead);
	//构造存档对象
	CArchive ar(&file, CArchive::load);
	int i;
	char ch;
	float f;
	CString str;
	CString strResult;
	//读取数据
	ar >> i >> ch >> f >> str;
	strResult.Format(L"%d,%c,%f,%s", i, ch, f, str);
	MessageBox(strResult);

}
