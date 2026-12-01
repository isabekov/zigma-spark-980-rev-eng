
bool FUN_001def74(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  float fVar5;
  ulonglong uVar6;
  
  FUN_001f5974((uint)(5),(int)(1));
  FUN_001f5974((uint)(7),(int)(1));
  FUN_001cf83c();
  uVar3 = FUN_001dd74c(0.0);
  (*(undefined1 *)&DAT_004d3bfc) = (undefined1)uVar3;
  uVar6 = FUN_001e9c92();
  DAT_004d3f28 = (undefined4)uVar6;
  iVar2 = DAT_004d3f24 * 2;
  bVar1 = DAT_004d3f20 <= DAT_004d3f24;
  if (bVar1) {
    DAT_004d3f2c = 4;
  }
  else {
    pfVar4 = (float *)((float *)FUN_001dd0e4());
    fVar5 = FUN_001dd108((float *)(pfVar4),(float *)((float *)(&DAT_004d3c00 + iVar2)));
    FUN_001d5920(fVar5,(int *)(param_1),(undefined4 *)((undefined4 *)0x0),(undefined2 *)((undefined2 *)0x0),(undefined4)(0),(undefined4)(0),(int)((int)(FUN_001df050 + 1)));
  }
  return bVar1;
}

