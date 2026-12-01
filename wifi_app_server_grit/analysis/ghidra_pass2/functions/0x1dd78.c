
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

cJSON * cJSON_CreateObject(void)

{
  cJSON *pcVar1;
  
  pcVar1 = (cJSON *)FUN_0001cede(DAT_0003f610);
  if (pcVar1 != (cJSON *)0x0) {
    pcVar1->type = 0x40;
  }
  return pcVar1;
}

