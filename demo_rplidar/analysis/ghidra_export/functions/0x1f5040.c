
void FUN_001f5040(void)

{
  float fVar1;
  float local_18;
  undefined4 uStack_14;
  char local_a;
  undefined1 local_9;
  
  local_9 = FUN_001f5914((uint)(7));
  if ((bool)local_9) {
    FUN_001f1a3c((undefined4)(&local_18));
    fVar1 = FUN_001e53c0((float *)(&local_18),(float *)(&DAT_004d5d00));
    if (0.00062500004 <= fVar1) {
      (*(float *)&DAT_004d5d00) = local_18;
      DAT_004d5d04 = uStack_14;
      local_a = FUN_001f5020();
      if (local_a == '\0') {
        if (DAT_004d5cfc != 0) {
          DAT_004d5cfc = DAT_004d5cfc - 1;
          mod_1eb47c_mini_eslam_rpc_fusion_bump_log_1f4f64((char *)("map slow dec %d"),(uint)DAT_004d5cfc);
        }
      }
      else {
        DAT_004d5cfc = 2;
        mod_1eb47c_mini_eslam_rpc_fusion_bump_log_1f4f64((char *)("map slow inc %d"),2);
      }
      FUN_001f5b5c((undefined1)(DAT_004d5cfc != 0));
    }
  }
  else {
    DAT_004d5cfc = 0;
    FUN_001f4fd4((int)(0));
    FUN_001f5b5c((undefined1)(DAT_004d5cfc != 0));
  }
  return;
}

