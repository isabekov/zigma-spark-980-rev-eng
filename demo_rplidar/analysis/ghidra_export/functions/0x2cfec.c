
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0002cfec(void *param_1,void *param_2)

{
  int *piVar1;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  undefined1 auStack_350 [276];
  undefined4 *local_23c;
  undefined4 *local_238;
  uint *local_234;
  uint *local_230;
  uint *local_22c;
  undefined1 *local_228;
  int local_224;
  undefined1 auStack_220 [16];
  undefined1 *local_210 [2];
  undefined1 auStack_208 [16];
  undefined1 *local_1f8;
  int local_1f4;
  undefined1 auStack_1f0 [16];
  undefined1 *local_1e0 [2];
  undefined1 auStack_1d8 [16];
  undefined1 *local_1c8 [2];
  undefined1 auStack_1c0 [16];
  undefined1 *local_1b0 [2];
  undefined1 auStack_1a8 [16];
  undefined4 auStack_198 [14];
  int *local_160 [79];
  
  FUN_0004b6cc((uint *)((uint *)&local_228));
  local_210[0] = (undefined1 *)(auStack_208);
  FUN_000274ec((uint *)((uint *)local_210),(undefined1 *)("revo_lds.lua"),(int)(0x3ccca0));
  local_1f8 = (undefined1 *)(auStack_1f0);
  FUN_000274ec((uint *)((uint *)&local_1f8),(undefined1 *)(local_228),(int)((int)(local_228 + local_224)));
  local_234 = (uint *)((uint *)0x0);
  local_230 = (uint *)((uint *)0x0);
  local_22c = (uint *)((uint *)0x0);
  local_234 = (uint *)(operator_new(0x18));
  puVar4 = (uint *)(local_234 + 6);
  *local_234 = (uint)(local_234 + 2);
  local_22c = (uint *)(puVar4);
  FUN_000274ec((uint *)(local_234),(undefined1 *)(local_1f8),(int)((int)(local_1f8 + local_1f4)));
  local_230 = (uint *)(puVar4);
  piVar1 = (int *)(operator_new(0x10));
  cartographer_1fc7f4((undefined4 *)(piVar1),(int *)((int *)&local_234));
  puVar4 = (uint *)(local_230);
  if (local_234 != local_230) {
    puVar2 = (uint *)(local_234 + 2);
    puVar3 = (uint *)(local_234);
    do {
      if ((uint *)puVar2[-2] != puVar2) {
        operator_delete((uint *)puVar2[-2]);
      }
      puVar3 = (uint *)(puVar3 + 6);
      puVar2 = (uint *)(puVar2 + 6);
    } while (puVar4 != puVar3);
    puVar4 = (uint *)(local_234);
  }
  if (puVar4 != (uint *)0x0) {
    operator_delete(puVar4);
  }
  if (local_1f8 != auStack_1f0) {
    operator_delete(local_1f8);
  }
  local_1e0[0] = (undefined1 *)(auStack_1d8);
  FUN_000274ec((uint *)((uint *)local_1e0),(undefined1 *)((*(undefined1 **)&DAT_0048ea0c)),(int)((int)((*(undefined1 **)&DAT_0048ea0c) + DAT_0048ea10)));
  local_160[0] = (int *)(piVar1);
  cartographer_1fdbd4((undefined4)(auStack_198),(undefined4)(local_1e0),(undefined4 *)(local_160));
  if (local_160[0] != (int *)0x0) {
    (**(code **)(*local_160[0] + 4))();
  }
  local_1c8[0] = (undefined1 *)(auStack_1c0);
  FUN_000274ec((uint *)((uint *)local_1c8),(undefined1 *)("map_builder"),(int)(0x3cccaf));
  cartographer_2003d8((undefined4)(&local_23c),(undefined4 *)(auStack_198),(undefined4 *)(local_1c8),(undefined4)(extraout_r3));
  cartographer_20f3e0((undefined1 *)(auStack_350),(undefined4)(local_23c));
  memcpy(param_1,auStack_350,0x110);
  if (local_23c != (undefined4 *)0x0) {
    cartographer_1fe190((undefined4 *)(local_23c));
    operator_delete_ov2(local_23c,0x38);
  }
  if (local_1c8[0] != auStack_1c0) {
    operator_delete(local_1c8[0]);
  }
  local_1b0[0] = (undefined1 *)(auStack_1a8);
  FUN_000274ec((uint *)((uint *)local_1b0),(undefined1 *)("trajectory_builder"),(int)(0x3cccc2));
  cartographer_2003d8((undefined4)(&local_238),(undefined4 *)(auStack_198),(undefined4 *)(local_1b0),(undefined4)(extraout_r3_00));
  cartographer_214940((undefined4 *)(local_160),(undefined4)(local_238));
  memcpy(param_2,local_160,0x134);
  if (local_238 != (undefined4 *)0x0) {
    cartographer_1fe190((undefined4 *)(local_238));
    operator_delete_ov2(local_238,0x38);
  }
  if (local_1b0[0] != auStack_1a8) {
    operator_delete(local_1b0[0]);
  }
  cartographer_1fe190((undefined4 *)(auStack_198));
  if (local_1e0[0] != auStack_1d8) {
    operator_delete(local_1e0[0]);
  }
  if (local_210[0] != auStack_208) {
    operator_delete(local_210[0]);
  }
  if (local_228 != auStack_220) {
    operator_delete(local_228);
  }
  return;
}

