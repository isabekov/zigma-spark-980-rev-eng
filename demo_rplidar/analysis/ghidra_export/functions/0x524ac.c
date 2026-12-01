/* REVIEW(float-cast): pcode has 1 int->float and 0 float->int reinterpret casts; rewrote 3 and 0 */

void FUN_000524ac(int param_1,int param_2,int param_3,float *param_4,float *param_5,
                 undefined1 param_6)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  undefined1 local_10a;
  undefined1 local_109;
  undefined4 local_108;
  int local_104;
  int local_100;
  int local_fc;
  undefined4 local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  int local_d0;
  int local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  void *local_b8;
  int local_b4;
  undefined4 local_b0;
  void *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float **local_a0;
  int local_9c;
  undefined4 *local_98;
  int *local_94;
  float **local_90;
  int local_8c;
  undefined4 *local_88;
  int *local_84;
  int local_80;
  int *local_7c;
  int *local_78;
  int local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int *local_60 [2];
  code *local_58;
  undefined4 local_54;
  float *local_50;
  float *local_4c;
  float *local_48;
  float *local_44;
  undefined4 *local_40;
  int *local_3c;
  
  local_104 = *(int *)(param_2 + 0x38);
  local_f4 = *param_4;
  local_ec = param_4[1];
  fVar6 = BITCAST(float, VCVT_S32_TO_F32(local_104 + -1,(byte)(in_fpscr >> 0x16) & 3));
  local_f0 = *param_5;
  local_e8 = param_5[1];
  local_e4 = (local_f4 + param_4[2]) - 1.0;
  local_108 = *(undefined4 *)(param_2 + 0x34);
  local_dc = (local_ec + param_4[3]) - 1.0;
  local_e0 = local_f0 - param_5[3];
  local_d8 = local_e8 - param_5[2];
  local_fc = (int)(fVar6 - *(float *)(param_2 + 0x30));
  local_100 = (int)(*(float *)(param_2 + 0x2c) - 1.0);
  iVar4 = param_2 + 0xc;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
  local_b8 = (void *)((void *)0x0);
  local_b4 = 0;
  local_b0 = 0;
  local_ac = (void *)((void *)0x0);
  local_a8 = 0;
  local_a4 = 0;
  local_f8 = local_108;
  FUN_000523c0((undefined4 *)(&local_b8),(undefined4 *)(&local_e4),(undefined4 *)(&local_ec),(undefined4 *)(&local_f4),(undefined4 *)(&local_ec));
  FUN_00052474((undefined4 *)(&local_b8),(undefined4 *)(&local_f4),(undefined4 *)(&local_ec),(undefined4 *)(&local_f4),(undefined4 *)(&local_dc));
  FUN_00052474((undefined4 *)(&local_b8),(undefined4 *)(&local_f4),(undefined4 *)(&local_dc),(undefined4 *)(&local_e4),(undefined4 *)(&local_dc));
  FUN_00052474((undefined4 *)(&local_b8),(undefined4 *)(&local_e4),(undefined4 *)(&local_dc),(undefined4 *)(&local_e4),(undefined4 *)(&local_ec));
  FUN_00052474((undefined4 *)(&local_ac),(undefined4 *)(&local_f0),(undefined4 *)(&local_d8),(undefined4 *)(&local_f0),(undefined4 *)(&local_e8));
  FUN_00052474((undefined4 *)(&local_ac),(undefined4 *)(&local_f0),(undefined4 *)(&local_e8),(undefined4 *)(&local_e0),(undefined4 *)(&local_e8));
  FUN_00052474((undefined4 *)(&local_ac),(undefined4 *)(&local_e0),(undefined4 *)(&local_e8),(undefined4 *)(&local_e0),(undefined4 *)(&local_d8));
  FUN_00052474((undefined4 *)(&local_ac),(undefined4 *)(&local_e0),(undefined4 *)(&local_d8),(undefined4 *)(&local_f0),(undefined4 *)(&local_d8));
  local_c8 = 0;
  iVar3 = 0;
  local_c4 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_d4 = 0.0;
  local_40 = (undefined4 *)(&local_108);
  local_3c = (int *)(&local_104);
  local_a0 = (float **)(&local_50);
  local_98 = (undefined4 *)(&local_f8);
  local_94 = (int *)(&local_d0);
  local_7c = (int *)(&local_100);
  local_78 = (int *)(&local_fc);
  local_10a = 0;
  local_109 = 0;
  local_d0 = param_2;
  local_cc = param_1;
  local_9c = iVar4;
  local_90 = (float **)(local_a0);
  local_8c = iVar4;
  local_88 = (undefined4 *)(local_98);
  local_84 = (int *)(local_94);
  local_80 = param_3;
  local_74 = param_1;
  local_50 = (float *)(&local_f4);
  local_4c = (float *)(&local_e4);
  local_48 = (float *)(&local_ec);
  local_44 = (float *)(&local_dc);
  if (0xf < local_b4 - (int)local_b8) {
    do {
      iVar4 = iVar3 * 0x10;
      local_109 = 0;
      pfVar5 = (float *)((float *)((int)local_b8 + iVar4));
      local_10a = 0;
      puVar2 = (undefined4 *)((undefined4 *)((int)local_ac + iVar4));
      local_70 = *puVar2;
      local_6c = puVar2[1];
      local_68 = puVar2[2];
      local_64 = puVar2[3];
      local_d4 = atan2f(pfVar5[3] - pfVar5[1],pfVar5[2] - *pfVar5);
      pfVar5 = (float *)((float *)(iVar4 + (int)local_b8));
      fVar7 = *pfVar5;
      uVar1 = *(undefined8 *)(pfVar5 + 1);
      fVar6 = pfVar5[3];
      local_58 = (undefined1 *)((code *)0x0);
      local_60[0] = (int *)(operator_new(0x30));
      local_60[0][8] = param_3;
      *local_60[0] = (int)&local_10a;
      local_60[0][1] = (int)&local_a0;
      local_60[0][2] = (int)&local_d4;
      local_60[0][3] = (int)&local_c8;
      local_60[0][4] = (int)&local_109;
      local_60[0][5] = (int)&local_90;
      local_60[0][6] = (int)&local_c0;
      local_60[0][9] = param_1;
      local_60[0][10] = (int)&local_70;
      local_60[0][7] = (int)&local_80;
      local_60[0][0xb] = (int)&param_6;
      local_54 = 0x52a5d;
      local_58 = (undefined1 *)(FUN_0004fa88 + 1);
      FUN_0004fb30((int)((int)fVar7),(int)((int)BITCAST(float, uVar1)),(int)((int)BITCAST(float, ((ulonglong)uVar1 >> 0x20))),(int)((int)fVar6),
                   (int)((int)local_60));
      if (local_58 != (code *)0x0) {
        (*local_58)(local_60,local_60,3);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_b4 - (int)local_b8 >> 4);
  }
  if (local_ac != (void *)0x0) {
    operator_delete(local_ac);
  }
  if (local_b8 != (void *)0x0) {
    operator_delete(local_b8);
  }
  return;
}

