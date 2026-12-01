
void cJSON_DeleteItemFromArray(void)

{
  cJSON_DetachItemFromArray();
  cJSON_Delete();
  return;
}

