#pragma once

#include "Prop1.h"
#include "Prop2.h"
#include "Prop3.h"

// CPropSheet

class CPropSheet : public CMFCPropertySheet
{
	DECLARE_DYNAMIC(CPropSheet)

public:
	CPropSheet();
	virtual ~CPropSheet();

protected:
	DECLARE_MESSAGE_MAP()
public:
	CProp1 m_prop1;
	CProp2 m_prop2;
	CProp3 m_prop3;
};


