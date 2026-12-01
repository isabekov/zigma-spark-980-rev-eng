
char * wifi_app_data_map_factory_test_result(int value)

{
  int local_14 [2];
  char *local_c;
  
  local_c = (char *)0x0;
  local_14[0] = value;
  enum_map_lookup((int *)&DAT_0002bc4c,3,local_14,&local_c);
  return local_c;
}

