
char * wifi_app_data_map_error_info(int value)

{
  int local_14 [2];
  char *local_c;
  
  local_c = (char *)0x0;
  local_14[0] = value;
  enum_map_lookup((int *)&LAB_0002bacc,0x15,local_14,&local_c);
  return local_c;
}

