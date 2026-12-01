
int factory_report_result(uchar item,uchar result)

{
  uchar local_408;
  uchar local_407;
  
  local_408 = item;
  local_407 = result;
  send_packet('\t',&local_408,2);
  return 0;
}

