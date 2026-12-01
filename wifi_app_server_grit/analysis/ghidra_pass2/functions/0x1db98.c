
cJSON * cJSON_CreateNumber(double num)

{
  cJSON *pcVar1;
  int iVar2;
  
  pcVar1 = (cJSON *)FUN_0001cede(DAT_0003f610);
  if (pcVar1 != (cJSON *)0x0) {
    pcVar1->type = 8;
    pcVar1->valuedouble = num;
    if (num < 2147483647.0) {
      if (-2147483648.0 < num) {
        pcVar1->valueint = (int)(longlong)num;
        return pcVar1;
      }
      iVar2 = -0x80000000;
    }
    else {
      iVar2 = 0x7fffffff;
    }
    pcVar1->valueint = iVar2;
  }
  return pcVar1;
}

