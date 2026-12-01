// rea decompile_all
// name: FUN_00248978
// address: 0x248978
// body: available
// range: 0x248978-0x248b03 inclusive
// range: 0x248b06-0x248b0b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_00248978(uint *param_1,uint *param_2,uint *param_3,undefined4 param_4,uint param_5,
                   uint param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  uint local_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint local_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_a4;
  uint local_a0;
  uint uStack_9c;
  uint uStack_98;
  uint uStack_94;
  uint local_90;
  uint uStack_8c;
  uint uStack_88;
  uint uStack_84;
  uint local_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint local_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  double local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar3 = param_2[1];
  if ((int)((param_6 - uVar3) - (uint)(param_5 < *param_2)) < 0 !=
      (SBORROW4(param_6,uVar3) != SBORROW4(param_6 - uVar3,(uint)(param_5 < *param_2)))) {
    iVar1 = FUN_00211adc(param_2,&param_5,"start.time <= time");
    local_50 = (double)CONCAT44(local_50._4_4_,iVar1);
    if (iVar1 != 0) {
      FUN_002524ca(&local_48,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/transform/timestamped_transform.cc"
                   ,0x19,&local_50);
      FUN_0024ffcc(&local_48);
      goto LAB_00248acc;
    }
  }
  uVar3 = *param_3;
  uVar2 = param_3[1];
  if ((int)((uVar2 - param_6) - (uint)(uVar3 < param_5)) < 0 !=
      (SBORROW4(uVar2,param_6) != SBORROW4(uVar2 - param_6,(uint)(uVar3 < param_5)))) {
    while( true ) {
      iVar1 = FUN_00211adc(param_3,&param_5,"end.time >= time");
      local_50 = (double)CONCAT44(local_50._4_4_,iVar1);
      if (iVar1 == 0) break;
      FUN_002524ca(&local_48,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/transform/timestamped_transform.cc"
                   ,0x1a,&local_50);
      FUN_0024ffcc(&local_48);
LAB_00248acc:
      param_2 = (uint *)&local_48;
      FUN_002524ee(param_2);
    }
    uVar3 = *param_3;
    uVar2 = param_3[1];
  }
  uVar4 = FUN_00201e68(uVar3 - *param_2,(uVar2 - param_2[1]) - (uint)(uVar3 < *param_2));
  uVar5 = FUN_00201e68(param_5 - *param_2,(param_6 - param_2[1]) - (uint)(param_5 < *param_2));
  local_50 = (double)CONCAT44(extraout_s1_00,uVar5) / (double)CONCAT44(extraout_s1,uVar4);
  local_a0 = param_2[0xc];
  uStack_9c = param_2[0xd];
  uStack_98 = param_2[0xe];
  uStack_94 = param_2[0xf];
  local_90 = param_2[0x10];
  uStack_8c = param_2[0x11];
  uStack_88 = param_2[0x12];
  uStack_84 = param_2[0x13];
  local_c0 = param_3[0xc];
  uStack_bc = param_3[0xd];
  uStack_b8 = param_3[0xe];
  uStack_b4 = param_3[0xf];
  local_48 = *(double *)(param_2 + 4) +
             (*(double *)(param_3 + 4) - *(double *)(param_2 + 4)) * local_50;
  local_40 = *(double *)(param_2 + 6) +
             (*(double *)(param_3 + 6) - *(double *)(param_2 + 6)) * local_50;
  local_38 = *(double *)(param_2 + 8) +
             (*(double *)(param_3 + 8) - *(double *)(param_2 + 8)) * local_50;
  local_b0 = param_3[0x10];
  uStack_ac = param_3[0x11];
  uStack_a8 = param_3[0x12];
  uStack_a4 = param_3[0x13];
  FUN_00248870(&local_80,&local_a0,&local_50,&local_c0);
  *param_1 = param_5;
  param_1[1] = param_6;
  param_1[4] = (uint)local_48;
  param_1[5] = local_48._4_4_;
  param_1[6] = (uint)local_40;
  param_1[7] = local_40._4_4_;
  param_1[8] = (uint)local_38;
  param_1[9] = local_38._4_4_;
  param_1[0xc] = local_80;
  param_1[0xd] = uStack_7c;
  param_1[0xe] = uStack_78;
  param_1[0xf] = uStack_74;
  param_1[0x10] = local_70;
  param_1[0x11] = uStack_6c;
  param_1[0x12] = uStack_68;
  param_1[0x13] = uStack_64;
  return param_1;
}

