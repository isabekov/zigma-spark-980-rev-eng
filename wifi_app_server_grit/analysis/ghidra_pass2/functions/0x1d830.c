
cJSON * cJSON_Parse(char *value)

{
  cJSON *pcVar1;
  
  pcVar1 = cJSON_ParseWithOpts(value,(char **)0x0,0);
  return pcVar1;
}

