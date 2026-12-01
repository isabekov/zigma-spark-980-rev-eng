
bool FUN_001e360c(undefined4 *param_1,float *param_2,float *param_3,char param_4,byte param_5)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  ulonglong uVar4;
  int local_10;
  undefined4 *local_c;
  
  uVar1 = FUN_001e78dc();
  bVar2 = FUN_001f5914((uint)(6));
  FUN_001e78b8((undefined1)(0));
  FUN_001f5974((uint)(6),(int)(0));
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)(&DAT_0002bf20);
  }
  local_c = (undefined4 *)(param_1);
  for (local_10 = 0; local_10 < (int)(uint)param_5; local_10 = local_10 + 1) {
    mod_19a98c_gpc_opengm_room_segmentation_log_1e359c((char *)("evade try[%d]\r\n"),local_10);
    uVar4 = FUN_001e9c92();
    FUN_001eaa8e((undefined4 *)(param_2),(undefined1)(param_4));
    FUN_001d38ec((undefined4 *)(local_c),(float *)(param_2),(float *)(param_3),(char)(param_4));
    FUN_001c873c();
    iVar3 = FUN_001d3afc();
    if (iVar3 != 3) break;
    iVar3 = FUN_001cf7cc((int)((int)uVar4));
    local_c = (undefined4 *)((undefined4 *)((int)local_c - iVar3));
    if ((int)local_c < 1) {
      local_c = (undefined4 *)((undefined4 *)0x1);
    }
  }
  FUN_001e78b8((undefined1)(uVar1));
  FUN_001f5974((uint)(6),(int)((uint)bVar2));
  FUN_001eaab0();
  iVar3 = FUN_001d3afc();
  return iVar3 == 1;
}

