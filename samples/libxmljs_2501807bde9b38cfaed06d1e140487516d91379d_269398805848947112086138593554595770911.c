xmlParserOption getParserOptions(v8::Local<v8::Object> props) {
    int ret = 0;

    
    

    ret |= getParserOption(props, "recover", XML_PARSE_RECOVER);            
    

    ret |= getParserOption(props, "noent", XML_PARSE_NOENT);                

    ret |= getParserOption(props, "dtdload", XML_PARSE_DTDLOAD);            
    ret |= getParserOption(props, "doctype", HTML_PARSE_NODEFDTD, false);   

    ret |= getParserOption(props, "dtdattr", XML_PARSE_DTDATTR);            
    ret |= getParserOption(props, "dtdvalid", XML_PARSE_DTDVALID);          

    ret |= getParserOption(props, "noerror", XML_PARSE_NOERROR);            
    ret |= getParserOption(props, "errors",  HTML_PARSE_NOERROR, false);    

    ret |= getParserOption(props, "nowarning", XML_PARSE_NOWARNING);        
    ret |= getParserOption(props, "warnings", HTML_PARSE_NOWARNING, false); 

    ret |= getParserOption(props, "pedantic", XML_PARSE_PEDANTIC);          
    

    ret |= getParserOption(props, "noblanks", XML_PARSE_NOBLANKS);          
    ret |= getParserOption(props, "blanks", HTML_PARSE_NOBLANKS, false);    

    ret |= getParserOption(props, "sax1", XML_PARSE_SAX1);                  
    ret |= getParserOption(props, "xinclude", XML_PARSE_XINCLUDE);          

    ret |= getParserOption(props, "nonet", XML_PARSE_NONET);                
    ret |= getParserOption(props, "net", HTML_PARSE_NONET, false);          

    ret |= getParserOption(props, "nodict", XML_PARSE_NODICT);              
    ret |= getParserOption(props, "dict", XML_PARSE_NODICT, false);         

    ret |= getParserOption(props, "nsclean", XML_PARSE_NSCLEAN);            
    ret |= getParserOption(props, "implied", HTML_PARSE_NOIMPLIED, false);  

    ret |= getParserOption(props, "nocdata", XML_PARSE_NOCDATA);            
    ret |= getParserOption(props, "cdata", XML_PARSE_NOCDATA, false);       

    ret |= getParserOption(props, "noxincnode", XML_PARSE_NOXINCNODE);      
    ret |= getParserOption(props, "xincnode", XML_PARSE_NOXINCNODE, false); 

    ret |= getParserOption(props, "compact", XML_PARSE_COMPACT);            
    

    ret |= getParserOption(props, "old10", XML_PARSE_OLD10);                

    ret |= getParserOption(props, "nobasefix", XML_PARSE_NOBASEFIX);        
    ret |= getParserOption(props, "basefix", XML_PARSE_NOBASEFIX, false);   

    ret |= getParserOption(props, "huge", XML_PARSE_HUGE);                  
    ret |= getParserOption(props, "oldsax", XML_PARSE_OLDSAX);              

    ret |= getParserOption(props, "ignore_enc", XML_PARSE_IGNORE_ENC);      
    

    ret |= getParserOption(props, "big_lines", XML_PARSE_BIG_LINES);        

    return (xmlParserOption)ret;
}