
void FUN_001f228c(char param_1)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = FUN_001f573c();
  bVar1 = FUN_001f56ec();
  bVar3 = DAT_004d57ac != iVar2;
  if (((bVar1 != 0) || (bVar3)) || (param_1 == '\0')) {
    FUN_001f1f94();
  }
  if ((bVar1 != 0) || (bVar3)) {
    mod_1eb47c_mini_eslam_rpc_fusion_bump_log_1f1888((char *)("grgze=%d,%d\r\n"),(uint)bVar1,(uint)bVar3);
  }
  DAT_004d57ac = iVar2;
  return;
}

