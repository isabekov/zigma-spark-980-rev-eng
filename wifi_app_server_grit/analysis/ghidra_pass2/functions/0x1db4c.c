
cJSON * cJSON_CreateBool(cJSON_bool boolean)

{
  cJSON *pcVar1;
  int iVar2;
  
  pcVar1 = (cJSON *)FUN_0001cede(DAT_0003f610);
  if (pcVar1 != (cJSON *)0x0) {
    if (boolean == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = 2;
    }
    pcVar1->type = iVar2;
  }
  return pcVar1;
}

