
void cJSON_DetachItemFromObject(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = cJSON_GetObjectItem();
  cJSON_DetachItemViaPointer(param_1,uVar1);
  return;
}

