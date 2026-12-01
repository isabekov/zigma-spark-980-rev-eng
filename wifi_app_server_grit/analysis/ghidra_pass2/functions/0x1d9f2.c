
void cJSON_DeleteItemFromObjectCaseSensitive(cJSON *object,char *string)

{
  cJSON *item;
  
  item = cJSON_DetachItemFromObjectCaseSensitive(object,string);
  cJSON_Delete(item);
  return;
}

