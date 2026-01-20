cmsHPROFILE CMSEXPORT cmsCreateProfilePlaceholder(cmsContext ContextID)
{
    time_t now = time(NULL);
    _cmsICCPROFILE* Icc = (_cmsICCPROFILE*) _cmsMallocZero(ContextID, sizeof(_cmsICCPROFILE));
    if (Icc == NULL) return NULL;

    Icc ->ContextID = ContextID;

    
    Icc -> TagCount   = 0;

    
    Icc ->Version =  0x02100000;

    
    memmove(&Icc ->Created, gmtime(&now), sizeof(Icc ->Created));

    
    return (cmsHPROFILE) Icc;
}