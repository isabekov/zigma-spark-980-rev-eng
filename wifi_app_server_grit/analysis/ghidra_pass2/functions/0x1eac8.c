
char * wifi_app_data_map_robot_pause_status(int value)

{
  int local_14 [2];
  char *local_c;
  
  local_c = (char *)0x0;
  local_14[0] = value;
  enum_map_lookup((int *)&LAB_0002ba44,0x11,local_14,&local_c);
  return local_c;
}

