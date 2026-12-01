
void wifi_file_info(int param_1,uint param_2,undefined4 param_3)

{
  cJSON *object;
  cJSON *item;
  char *pcVar1;
  size_t __size;
  FILE *__s;
  int iVar2;
  uint va0;
  uint in_fpscr;
  double number;
  undefined4 local_d0;
  undefined4 uStack_cc;
  char *local_c8 [8];
  char acStack_a8 [132];
  
  iVar2 = 1;
  va0 = param_2 & 0xff;
  local_d0 = param_2;
  uStack_cc = param_3;
  object = wifi_app_json_new();
  number = BITCAST(double, VCVT_U32_TO_F64(va0,(byte)(in_fpscr >> 0x16) & 3));
  cJSON_AddNumberToObject(object,"total_items",number);
  sprintf(acStack_a8,"%d",param_1);
  local_c8[0] = acStack_a8;
  for (; iVar2 < (int)va0; iVar2 = iVar2 + 1) {
    pcVar1 = acStack_a8 + iVar2 * 0x10;
    sprintf(pcVar1,"%d",(uint)*(byte *)((int)local_c8 + iVar2 + -8));
    local_c8[iVar2] = pcVar1;
  }
  sys_log(1,"map_info.map_count = %d",va0);
  item = cJSON_CreateStringArray(local_c8,va0);
  cJSON_AddItemToObject(object,"map_ids",item);
  pcVar1 = cJSON_Print(object);
  __size = strlen(pcVar1);
  __s = fopen("/tmp/local_map/info.json","w");
  if (__s == (FILE *)0x0) {
    sys_log(2,"parse_totol_map_data fopen error");
    free(pcVar1);
  }
  else {
    fwrite(pcVar1,__size,1,__s);
    fclose(__s);
    free(pcVar1);
  }
  return;
}

