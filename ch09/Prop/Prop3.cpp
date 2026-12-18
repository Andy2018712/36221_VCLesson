// Prop3.cpp: 实现文件
//

#include "stdafx.h"
#include "Prop.h"
#include "Prop3.h"


// CProp3

IMPLEMENT_DYNAMIC(CProp3, CMFCPropertyPage)

CProp3::CProp3() : CMFCPropertyPage(CProp3::IDD)
{

}

CProp3::~CProp3()
{
}


BEGIN_MESSAGE_MAP(CProp3, CMFCPropertyPage)
END_MESSAGE_MAP()



// CProp3 消息处理程序




BOOL CProp3::OnSetActive()
{
	((CPropertySheet*)GetParent())->SetWizardButtons(PSWIZB_BACK | PSWIZB_FINISH);

	return CMFCPropertyPage::OnSetActive();
}


void CProp3::DoDataExchange(CDataExchange* pDX)
{
	// TODO: 在此添加专用代码和/或调用基类

	CMFCPropertyPage::DoDataExchange(pDX);
}


BOOL CProp3::OnInitDialog()
{
	CMFCPropertyPage::OnInitDialog();

	((CComboBox*)GetDlgItem(IDC_COMBO1))->AddString(L"3000元以下");
	((CComboBox*)GetDlgItem(IDC_COMBO1))->AddString(L"3000-5000元");
	((CComboBox*)GetDlgItem(IDC_COMBO1))->AddString(L"5000-8000元");
	((CComboBox*)GetDlgItem(IDC_COMBO1))->AddString(L"8000元以上");

	((CComboBox*)GetDlgItem(IDC_COMBO1))->SetCurSel(0);

	return TRUE;
}


BOOL CProp3::OnWizardFinish()
{
	int index;
	index = ((CComboBox*)GetDlgItem(IDC_COMBO1))->GetCurSel();
	((CComboBox*)GetDlgItem(IDC_COMBO1))->GetLBText(index, m_strSalary);



	return CMFCPropertyPage::OnWizardFinish();
}
