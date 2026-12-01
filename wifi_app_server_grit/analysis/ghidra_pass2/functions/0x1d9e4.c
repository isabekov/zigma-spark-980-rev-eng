
void cJSON_DeleteItemFromObject(cJSON *object,char *string)

{
  cJSON *item;
  
  item = cJSON_DetachItemFromObject(object,string);
  cJSON_Delete(item);
  return;
}

