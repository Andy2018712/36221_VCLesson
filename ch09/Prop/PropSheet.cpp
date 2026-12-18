// PropSheet.cpp: 实现文件
//

#include "stdafx.h"
#include "Prop.h"
#include "PropSheet.h"


// CPropSheet

IMPLEMENT_DYNAMIC(CPropSheet, CMFCPropertySheet)

CPropSheet::CPropSheet()
{
	AddPage(&m_prop1);
	AddPage(&m_prop2);
	AddPage(&m_prop3);
}

CPropSheet::~CPropSheet()
{
}


BEGIN_MESSAGE_MAP(CPropSheet, CMFCPropertySheet)
END_MESSAGE_MAP()



// CPropSheet 消息处理程序


