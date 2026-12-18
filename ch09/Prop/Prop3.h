#pragma once


// CProp3

class CProp3 : public CMFCPropertyPage
{
	DECLARE_DYNAMIC(CProp3)

public:
	CProp3();
	virtual ~CProp3();
	enum { IDD = IDD_PROP3 };

protected:
	DECLARE_MESSAGE_MAP()
public:
	virtual BOOL OnSetActive();
	virtual void DoDataExchange(CDataExchange* pDX);
	virtual BOOL OnInitDialog();
	virtual BOOL OnWizardFinish();
	CString m_strSalary;
};


