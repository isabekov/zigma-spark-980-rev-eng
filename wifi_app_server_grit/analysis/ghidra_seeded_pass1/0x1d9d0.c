
void cJSON_DetachItemFromObjectCaseSensitive(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = cJSON_GetObjectItemCaseSensitive();
  cJSON_DetachItemViaPointer(param_1,uVar1);
  return;
}

