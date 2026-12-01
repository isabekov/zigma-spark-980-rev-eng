
void wifi_file_info(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  size_t __size;
  FILE *__s;
  int iVar4;
  uint uVar5;
  uint in_fpscr;
  undefined8 uVar6;
  undefined4 local_d0;
  undefined4 uStack_cc;
  char *local_c8 [8];
  char acStack_a8 [132];
  
  iVar4 = 1;
  uVar5 = param_2 & 0xff;
  local_d0 = param_2;
  uStack_cc = param_3;
  uVar1 = FUN_000222f8();
  uVar6 = VectorUnsignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  cJSON_AddNumberToObject((int)uVar6,uVar1,"total_items");
  sprintf(acStack_a8,"%d",param_1);
  local_c8[0] = acStack_a8;
  for (; iVar4 < (int)uVar5; iVar4 = iVar4 + 1) {
    pcVar3 = acStack_a8 + iVar4 * 0x10;
    sprintf(pcVar3,"%d",(uint)*(byte *)((int)local_c8 + iVar4 + -8));
    local_c8[iVar4] = pcVar3;
  }
  sys_log(1,"map_info.map_count = %d",uVar5);
  uVar2 = cJSON_CreateStringArray(local_c8,uVar5);
  cJSON_AddItemToObject(uVar1,"map_ids",uVar2);
  pcVar3 = (char *)cJSON_Print(uVar1);
  __size = strlen(pcVar3);
  __s = fopen("/tmp/local_map/info.json","w");
  if (__s == (FILE *)0x0) {
    sys_log(2,"parse_totol_map_data fopen error");
    free(pcVar3);
  }
  else {
    fwrite(pcVar3,__size,1,__s);
    fclose(__s);
    free(pcVar3);
  }
  return;
}

