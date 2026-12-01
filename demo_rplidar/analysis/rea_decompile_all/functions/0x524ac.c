// rea decompile_all
// name: FUN_000524ac
// address: 0x524ac
// body: available
// range: 0x524ac-0x52783 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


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
  undefined1 *local_54;
  float *local_50;
  float *local_4c;
  float *local_48;
  float *local_44;
  undefined4 *local_40;
  int *local_3c;
  
  local_104 = *(int *)(param_2 + 0x38);
  local_f4 = *param_4;
  local_ec = param_4[1];
  fVar6 = (float)VectorSignedToFloat(local_104 + -1,(byte)(in_fpscr >> 0x16) & 3);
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
  local_b8 = (void *)0x0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = (void *)0x0;
  local_a8 = 0;
  local_a4 = 0;
  local_f8 = local_108;
  FUN_000523c0(&local_b8,&local_e4,&local_ec,&local_f4,&local_ec);
  FUN_00052474(&local_b8,&local_f4,&local_ec,&local_f4,&local_dc);
  FUN_00052474(&local_b8,&local_f4,&local_dc,&local_e4,&local_dc);
  FUN_00052474(&local_b8,&local_e4,&local_dc,&local_e4,&local_ec);
  FUN_00052474(&local_ac,&local_f0,&local_d8,&local_f0,&local_e8);
  FUN_00052474(&local_ac,&local_f0,&local_e8,&local_e0,&local_e8);
  FUN_00052474(&local_ac,&local_e0,&local_e8,&local_e0,&local_d8);
  FUN_00052474(&local_ac,&local_e0,&local_d8,&local_f0,&local_d8);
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
  local_40 = &local_108;
  local_3c = &local_104;
  local_a0 = &local_50;
  local_98 = &local_f8;
  local_94 = &local_d0;
  local_7c = &local_100;
  local_78 = &local_fc;
  local_10a = 0;
  local_109 = 0;
  local_d0 = param_2;
  local_cc = param_1;
  local_9c = iVar4;
  local_90 = local_a0;
  local_8c = iVar4;
  local_88 = local_98;
  local_84 = local_94;
  local_80 = param_3;
  local_74 = param_1;
  local_50 = &local_f4;
  local_4c = &local_e4;
  local_48 = &local_ec;
  local_44 = &local_dc;
  if (0xf < local_b4 - (int)local_b8) {
    do {
      iVar4 = iVar3 * 0x10;
      local_109 = 0;
      pfVar5 = (float *)((int)local_b8 + iVar4);
      local_10a = 0;
      puVar2 = (undefined4 *)((int)local_ac + iVar4);
      local_70 = *puVar2;
      local_6c = puVar2[1];
      local_68 = puVar2[2];
      local_64 = puVar2[3];
      local_d4 = atan2f(pfVar5[3] - pfVar5[1],pfVar5[2] - *pfVar5);
      pfVar5 = (float *)(iVar4 + (int)local_b8);
      fVar7 = *pfVar5;
      uVar1 = *(undefined8 *)(pfVar5 + 1);
      fVar6 = pfVar5[3];
      local_58 = (code *)0x0;
      local_60[0] = operator_new(0x30);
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
      local_54 = &LAB_00052a5c_1;
      local_58 = FUN_0004fa88 + 1;
      FUN_0004fb30((int)fVar7,(int)(float)uVar1,(int)(float)((ulonglong)uVar1 >> 0x20),(int)fVar6,
                   local_60);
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

