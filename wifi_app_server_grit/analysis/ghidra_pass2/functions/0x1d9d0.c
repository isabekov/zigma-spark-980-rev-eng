
cJSON * cJSON_DetachItemFromObjectCaseSensitive(cJSON *object,char *string)

{
  cJSON *pcVar1;
  
  pcVar1 = cJSON_GetObjectItemCaseSensitive(object,string);
  pcVar1 = cJSON_DetachItemViaPointer(object,pcVar1);
  return pcVar1;
}

