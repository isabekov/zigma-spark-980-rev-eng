
int factory_report_grit(uchar a,uchar b)

{
  uchar local_408;
  uchar local_407;
  
  local_408 = a;
  local_407 = b;
  send_packet('#',&local_408,2);
  return 0;
}

