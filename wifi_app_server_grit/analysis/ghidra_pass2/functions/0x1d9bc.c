
cJSON * cJSON_DetachItemFromObject(cJSON *object,char *string)

{
  cJSON *pcVar1;
  
  pcVar1 = cJSON_GetObjectItem(object,string);
  pcVar1 = cJSON_DetachItemViaPointer(object,pcVar1);
  return pcVar1;
}

