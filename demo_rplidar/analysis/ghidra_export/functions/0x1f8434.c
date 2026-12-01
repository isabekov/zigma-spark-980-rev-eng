
void FUN_001f8434(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  mod_1f5974_mini_eslam_dock_spot_log_1f6898((char *)("resume_dock_avoid:%d\r\n"),(uint)param_4);
  fVar4 = (*(float *)&DAT_004d6288);
  fVar3 = (*(float *)&DAT_004d6284);
  fVar2 = (*(float *)&DAT_004d6280);
  cVar1 = (*(char *)&DAT_004d627c);
  if (param_4 == 0) {
    FUN_001f6f08();
    if (cVar1 != '\0') {
      FUN_001f7c44(fVar2,fVar3,fVar4);
    }
  }
  else {
    if ((*(char *)&DAT_004d627c) != '\0') {
      FUN_001f7cac((undefined4)((*(float *)&DAT_004d6280)),(undefined4)((*(float *)&DAT_004d6284)),(undefined4)((*(float *)&DAT_004d6288)),(undefined4)(param_1),(undefined4)(param_2),(undefined4)(param_3));
    }
    FUN_001f8394();
  }
  (*(char *)&DAT_004d627c) = 0;
  FUN_001f6e14((char)('\x01'));
  return;
}

