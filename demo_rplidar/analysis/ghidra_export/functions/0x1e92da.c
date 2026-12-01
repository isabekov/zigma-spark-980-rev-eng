
bool FUN_001e92da(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  local_28 = *param_1;
  uStack_24 = param_1[1];
  uVar4 = FUN_001e7b74((undefined8 *)((undefined8 *)&local_28));
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  local_20 = *param_2;
  uStack_1c = param_2[1];
  uVar5 = FUN_001e7b74((undefined8 *)((undefined8 *)&local_20));
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  bVar3 = (uint)uVar4 < (uint)uVar5;
  return (int)((iVar1 - iVar2) - (uint)bVar3) < 0 !=
         (SBORROW4(iVar1,iVar2) != SBORROW4(iVar1 - iVar2,(uint)bVar3));
}

