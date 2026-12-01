
int FUN_000c78e0(void *param_1,void *param_2)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  ostream *poVar4;
  undefined4 auStack_5c [2];
  int *local_54;
  int *local_50;
  undefined4 local_4c;
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];
  
  local_54 = (int *)((int *)0x0);
  local_50 = (int *)((int *)0x0);
  local_4c = 0;
  puVar2 = (undefined1 *)(FUN_00060c94());
  iVar3 = FUN_001723c0((int)((int)puVar2));
  puVar2 = (undefined1 *)(FUN_00060c94());
  FUN_00172610((int)((int)puVar2),(int *)((int *)&local_54));
  piVar1 = (int *)(local_54);
  if (local_50 == local_54) {
    iVar3 = 0;
  }
  else if (iVar3 == *local_54) {
    ceres_24f8a8((undefined4 *)(auStack_5c),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),(undefined4)(0xd7));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_5c)));
    std____ostream_insert_char_std__char_traits_char
              (poVar4,"Relocation::CalcLaserPositionFromLocalGridMaps mathed(",0x36);
    poVar4 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar4));
    std__operator(poVar4,")");
    iVar3 = 0;
    ceres_24ff84((undefined4 *)(auStack_5c));
  }
  else {
    FUN_000ad0b4((uint *)((uint *)local_48),(char *)("./MAP_"));
    FUN_0004c670((string *)((string *)local_30),(uint *)((uint *)local_48),(undefined1)((char)*piVar1));
    iVar3 = FUN_000c7614((void *)(param_1),(void *)(param_2),(undefined4 *)((undefined4 *)local_30));
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
    }
    if (local_48[0] != auStack_40) {
      operator_delete(local_48[0]);
    }
  }
  if (local_54 != (int *)0x0) {
    operator_delete(local_54);
  }
  return iVar3;
}

