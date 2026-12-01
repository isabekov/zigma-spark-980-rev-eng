
void cJSON_DeleteItemFromArray(cJSON *array,int which)

{
  cJSON *item;
  
  item = cJSON_DetachItemFromArray(array,which);
  cJSON_Delete(item);
  return;
}

