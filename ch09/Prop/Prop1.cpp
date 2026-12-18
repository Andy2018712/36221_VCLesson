// Prop1.cpp: 实现文件
//

#include "stdafx.h"
#include "Prop.h"
#include "Prop1.h"


// CProp1

IMPLEMENT_DYNAMIC(CProp1, CMFCPropertyPage)

CProp1::CProp1() : CMFCPropertyPage(CProp1::IDD)
, m_occupation(-1)
, m_workAddr(_T(""))
{

}

CProp1::~CProp1()
{
}


BEGIN_MESSAGE_MAP(CProp1, CMFCPropertyPage)
END_MESSAGE_MAP()



// CProp1 消息处理程序




BOOL CProp1::OnSetActive()
{
	((CPropertySheet*)GetParent())->SetWizardButtons(PSWIZB_NEXT);

	return CMFCPropertyPage::OnSetActive();
}


void CProp1::DoDataExchange(CDataExchange* pDX)
{
	CMFCPropertyPage::DoDataExchange(pDX);
	DDX_Radio(pDX, IDC_RADIO1, m_occupation);
	DDX_LBString(pDX, IDC_LIST1, m_workAddr);
}


LRESULT CProp1::OnWizardNext()
{
	UpdateData();
	if (m_occupation == -1)
	{
		MessageBox(L"请选择你的职业！");
		return -1;
	}
	if (m_workAddr == "")
	{
		MessageBox(L"请选择你的工作地点！");
		return -1;
	}


	return CMFCPropertyPage::OnWizardNext();
}


BOOL CProp1::OnInitDialog()
{
	CMFCPropertyPage::OnInitDialog();

	((CListBox*)GetDlgItem(IDC_LIST1))->AddString(L"北京");
	((CListBox*)GetDlgItem(IDC_LIST1))->AddString(L"天津");
	((CListBox*)GetDlgItem(IDC_LIST1))->AddString(L"上海");


	return TRUE; 
}
