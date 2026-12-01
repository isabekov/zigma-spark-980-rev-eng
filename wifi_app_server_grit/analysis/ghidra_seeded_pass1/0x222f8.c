
int FUN_000222f8(void)

{
  int iVar1;
  
  iVar1 = cJSON_CreateObject();
  if (iVar1 != 0) {
    cJSON_AddStringToObject(iVar1,"ProtocolVersion",&DAT_0002d1ec);
  }
  return iVar1;
}

