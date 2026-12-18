#pragma once
class CGraph
{
public:
	CGraph();
	CGraph(UINT m_nDrawType, CPoint m_ptOrigin, CPoint m_ptEnd);
	~CGraph();
	UINT m_nDrawType;
	CPoint m_ptOrigin;
	CPoint m_ptEnd;
};

