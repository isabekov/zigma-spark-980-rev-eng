
cJSON * cJSON_CreateStringReference(char *string)

{
  cJSON *pcVar1;
  
  pcVar1 = (cJSON *)FUN_0001cede(DAT_0003f610);
  if (pcVar1 != (cJSON *)0x0) {
    pcVar1->valuestring = string;
    pcVar1->type = 0x110;
  }
  return pcVar1;
}

