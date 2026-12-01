
cJSON * cJSON_CreateArrayReference(cJSON *child)

{
  cJSON *pcVar1;
  
  pcVar1 = (cJSON *)FUN_0001cede(DAT_0003f610);
  if (pcVar1 != (cJSON *)0x0) {
    pcVar1->child = child;
    pcVar1->type = 0x120;
  }
  return pcVar1;
}

