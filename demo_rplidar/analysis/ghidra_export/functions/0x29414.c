
void FUN_00029414(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 *extraout_r1;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar5 = *param_5;
  uVar3 = *param_3;
  uVar4 = *param_4;
  DataMemoryBarrier(0x1b);
  if (-1 < (int)((uint)DAT_0047e434 << 0x1f)) {
    uVar6 = __cxa_guard_acquire(&DAT_0047e434);
    param_2 = (undefined4 *)((undefined4 *)((ulonglong)uVar6 >> 0x20));
    if ((int)uVar6 != 0) {
      FUN_00074498((undefined4 *)((undefined4 *)&DAT_0047e440));
      __cxa_guard_release(&DAT_0047e434);
      __aeabi_atexit(&DAT_0047e440,CommVSLAM_vf00 + 1,&DAT_004687e8);
      param_2 = (undefined4 *)(extraout_r1);
    }
  }
  FUN_000721c8((uint)(uVar3),(uint)(uVar4),(uint)(uVar5),(int)((int)&DAT_0047e440),(undefined4)(param_2),(uint)(uVar1),(uint)(uVar2));
  return;
}

