#pragma once
class CGraph : public CObject
{
public:
	CGraph();
	CGraph(UINT m_nDrawType, CPoint m_ptOrigin, CPoint m_ptEnd);
	~CGraph();
	UINT m_nDrawType;
	CPoint m_ptOrigin;
	CPoint m_ptEnd;
	void Serialize(CArchive& archive);
	DECLARE_SERIAL(CGraph)
	void Draw(CDC *pDC);
};

