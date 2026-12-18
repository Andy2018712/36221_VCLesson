#pragma once


// CProp1

class CProp1 : public CMFCPropertyPage
{
	DECLARE_DYNAMIC(CProp1)

public:
	CProp1();
	virtual ~CProp1();
	enum { IDD = IDD_PROP1 };

protected:
	DECLARE_MESSAGE_MAP()
public:
	virtual BOOL OnSetActive();
	virtual void DoDataExchange(CDataExchange* pDX);
	int m_occupation;
	virtual LRESULT OnWizardNext();
	virtual BOOL OnInitDialog();
	CString m_workAddr;
};


