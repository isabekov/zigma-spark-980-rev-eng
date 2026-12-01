
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00183be0(undefined4 param_1,undefined4 *******param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 extraout_s4;
  undefined4 extraout_s5;
  undefined4 extraout_s6;
  undefined4 extraout_s7;
  undefined4 local_1cc;
  undefined4 local_1c8;
  int local_1c4;
  int local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 *local_1b4;
  undefined4 *local_1b0;
  void *local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 auStack_1a0 [5];
  undefined4 *****local_18c;
  undefined4 *****local_188;
  int *local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 auStack_178 [14];
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 *local_118;
  undefined4 *local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 *****local_108;
  undefined4 local_104;
  void **local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined1 auStack_c8 [56];
  undefined1 auStack_90 [108];
  
  FUN_000ad5cc((undefined4 *)(auStack_178),(undefined4 *******)(param_2));
  local_188 = (undefined4 *****)(*param_2[10]);
  local_18c = (undefined4 *****)(param_2[10][1]);
  local_1b8 = 0;
  local_1b4 = (undefined4 *)((undefined4 *)0x0);
  local_1b0 = (undefined4 *)((undefined4 *)0x0);
  local_1ac = (void *)((void *)0x0);
  local_1a8 = 0;
  local_1a4 = 0;
  local_1c4 = 0;
  local_1c0 = 0;
  local_1bc = 0;
  opencv_2a365c((undefined4 *)(&local_108),(undefined4 *)(&local_18c),(undefined4)(0));
  local_140 = 0x42ff0000;
  local_118 = (undefined4 *)(&local_138);
  local_114 = (undefined4 *)(&local_110);
  local_10c = 0;
  local_110 = 0;
  local_134 = 0;
  local_138 = 0;
  local_13c = 0;
  local_120 = 0;
  local_124 = 0;
  local_128 = 0;
  local_130 = 0;
  local_12c = 0;
  local_11c = 0;
  (*(code *)(*local_108)[3])(local_108,&local_108,&local_140,0xffffffff);
  FUN_00050150((int)((int)auStack_90));
  FUN_00050150((int)((int)auStack_c8));
  FUN_00050150((int)((int)&local_100));
  opencv_2829f4((undefined4 *)(auStack_1a0),(undefined4)(auStack_178));
  local_188 = (undefined4 *****)((undefined4 *****)0x8004000c);
  local_180 = 0;
  local_17c = 0;
  local_18c = (undefined4 *****)((undefined4 *****)&DAT_004651c8);
  local_1cc = 0;
  local_1c8 = 0;
  local_fc = 0;
  local_f8 = 0;
  local_104 = 0x8003001c;
  local_184 = (int *)(&local_1c4);
  local_108 = (undefined4 *****)(local_18c);
  local_100 = (void **)(&local_1ac);
  opencv_35aa14((undefined4 *)(auStack_1a0),(int *)((int *)&local_18c),(int *)((int *)&local_108),(undefined4)(1),(undefined4)(1),(undefined4 *)(&local_1cc));
  iVar3 = 0;
  uVar4 = 0;
  iVar6 = local_1c0 - local_1c4;
  iVar2 = local_1c4;
  if ((iVar6 >> 2) * -0x55555555 != 0) {
    do {
      puVar1 = (undefined4 *)((undefined4 *)(iVar2 + iVar3));
      if (0x77 < (uint)(puVar1[1] - *(int *)(iVar2 + iVar3))) {
        if (local_1b4 == local_1b0) {
          FUN_0010e1bc((undefined4 *)(&local_1b8),(undefined4 *)(puVar1));
          iVar6 = local_1c0 - local_1c4;
          iVar2 = local_1c4;
        }
        else {
          if (local_1b4 != (undefined4 *)0x0) {
            local_1b4[1] = 0;
            local_1b4[2] = 0;
            *local_1b4 = 0;
            *local_1b4 = *puVar1;
            *puVar1 = 0;
            uVar5 = local_1b4[1];
            local_1b4[1] = puVar1[1];
            puVar1[1] = uVar5;
            uVar5 = local_1b4[2];
            local_1b4[2] = puVar1[2];
            puVar1[2] = uVar5;
          }
          local_1b4 = (undefined4 *)(local_1b4 + 3);
        }
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (uVar4 < (uint)((iVar6 >> 2) * -0x55555555));
  }
  opencv_2829f4((undefined4 *)(auStack_1a0),(undefined4)(&local_140));
  local_188 = (undefined4 *****)((undefined4 *****)0x8004000c);
  local_18c = (undefined4 *****)((undefined4 *****)&PTR_FUN_0028c4bc_1_00465190);
  local_180 = 0;
  local_17c = 0;
  local_184 = (int *)(&local_1b8);
  memset(&local_108,0,0x20);
  local_108 = (undefined4 *****)((undefined4 *****)0x0);
  local_104 = 0x406fe000;
  puVar1 = (undefined4 *)(opencv_282bf4());
  local_1cc = 0;
  local_1c8 = 0;
  opencv_35b1b0((undefined4)(extraout_s0),(undefined4)(extraout_s1),(undefined4)(extraout_s2),(undefined4)(extraout_s3),(undefined4)(extraout_s4),(undefined4)(extraout_s5),(undefined4)(extraout_s6),
                (undefined4)(extraout_s7),(undefined4 *)(auStack_1a0),(int *)((int *)&local_18c),(void **)((void **)0xffffffff),
                (undefined8 *)((undefined8 *)&local_108),(undefined4)(0xffffffff),(undefined4)(8),(undefined4 *)(puVar1),(int)(0x7fffffff),(undefined4 *)(&local_1cc));
  FUN_0012aa90((undefined4 *)(param_3),(undefined4 *)(&local_140));
  FUN_00050150((int)((int)&local_140));
  if (local_1ac != (void *)0x0) {
    operator_delete(local_1ac);
  }
  FUN_00051af0((undefined4 *)(&local_1b8));
  FUN_00051af0((undefined4 *)(&local_1c4));
  FUN_00050150((int)((int)auStack_178));
  return;
}

