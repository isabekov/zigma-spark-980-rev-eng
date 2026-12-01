
char * cJSON_GetStringValue(cJSON *item)

{
  cJSON_bool cVar1;
  char *pcVar2;
  int extraout_r2;
  
  cVar1 = cJSON_IsString(item);
  pcVar2 = (char *)0x0;
  if (cVar1 != 0) {
    pcVar2 = *(char **)(extraout_r2 + 0x10);
  }
  return pcVar2;
}

