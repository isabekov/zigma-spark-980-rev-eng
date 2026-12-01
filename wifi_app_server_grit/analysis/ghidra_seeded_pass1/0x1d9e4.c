
void cJSON_DeleteItemFromObject(void)

{
  cJSON_DetachItemFromObject();
  cJSON_Delete();
  return;
}

