// rea decompile_all
// name: FUN_001b9280
// address: 0x1b9280
// body: available
// range: 0x1b9280-0x1b970b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001b9280(int param_1,int *param_2,undefined4 param_3,int *param_4,undefined4 param_5,
                 char param_6,undefined1 param_7)

{
  int iVar1;
  double *pdVar2;
  float *pfVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_1b8;
  undefined4 local_170;
  undefined4 local_16c;
  void *local_168;
  int local_164;
  int local_15c [3];
  void *local_150 [3];
  void *local_144;
  undefined4 local_140;
  undefined4 local_13c;
  uint local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  float *local_128;
  undefined4 local_124;
  undefined4 local_120;
  uint local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  float *local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  timeval local_ec;
  undefined4 local_e4;
  undefined4 local_e0;
  uint local_d8;
  int local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  float *local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 *local_b0;
  undefined4 *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  uint local_a0;
  int local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  
  FUN_001c3634(&local_168,param_3);
  FUN_001c369c(local_15c,param_3);
  local_ec.tv_usec = 0;
  local_ec.tv_sec = 0;
  local_e0 = 0;
  local_e4 = 0;
  local_f0 = 0;
  local_100 = 0;
  uStack_fc = 0;
  local_f8 = 0;
  uStack_f4 = 0;
  gettimeofday(&local_ec,(__timezone_ptr_t)0x0);
  local_a0 = 0;
  local_9c = 0;
  FUN_001a53d4(local_150,param_2[1] - *param_2 >> 3,&local_a0);
  if ((uint)(local_164 - (int)local_168) >> 3 != 0) {
    bVar4 = true;
    local_1b8 = 0;
    uVar8 = 0;
    do {
      DataMemoryBarrier(0x1b);
      uVar6 = DAT_004d1324 & 1;
      if (((DAT_004d1324 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_004d1324), iVar5 != 0)) {
        DAT_004d132c = uVar6;
        DAT_004d1330 = uVar6;
        DAT_004d1334 = uVar6;
        DAT_004d1338 = uVar6;
        DAT_004d133c = uVar6;
        DAT_004d1340 = uVar6;
        DAT_004d1344 = uVar6;
        DAT_004d1348 = uVar6;
        DAT_004d134c = uVar6;
        DAT_004d1350 = uVar6;
        DAT_004d1354 = uVar6;
        DAT_004d1358 = uVar6;
        DAT_004d135c = uVar6;
        DAT_004d1360 = uVar6;
        DAT_004d1368 = uVar6;
        DAT_004d136c = uVar6;
        __cxa_guard_release(&DAT_004d1324);
        __aeabi_atexit(&DAT_004d132c,FUN_001a5b78 + 1,&DAT_004687e8);
      }
      local_9c = FUN_001c4ce0(&DAT_004d132c);
      local_d8 = 0x42ff0000;
      local_ac = &local_a8;
      local_b0 = &local_d0;
      local_a4 = 0;
      local_a8 = 0;
      local_cc = 0;
      local_d0 = 0;
      local_d4 = 0;
      local_b8 = 0;
      local_bc = 0;
      local_c0 = 0;
      local_c8 = (float *)0x0;
      local_c4 = 0;
      local_b4 = 0;
      local_a0 = 1;
      FUN_00284354(&local_d8,2,&local_a0,5);
      local_144 = (void *)0x0;
      local_140 = 0;
      local_13c = 0;
      if (param_6 == '\0') {
        FUN_001c73bc(&DAT_004d132c,uVar8,param_5,param_4,&local_144);
      }
      else if (bVar4) {
        local_a0 = *(uint *)((int)local_168 + uVar8 * 8);
        local_9c = *(undefined4 *)((int)local_168 + uVar8 * 8 + 4);
        FUN_001c7a30(&DAT_004d132c,local_15c[0] + local_1b8,param_1,&local_168,param_4,param_5,
                     &local_a0,&local_144,param_7);
      }
      else {
        local_a0 = *(uint *)((int)local_168 + uVar8 * 8);
        local_9c = *(undefined4 *)((int)local_168 + uVar8 * 8 + 4);
        FUN_001c7a30(&DAT_004d132c,local_15c[0] + local_1b8,param_1,&local_168,param_4,param_5,
                     &local_a0,&local_144,0);
      }
      iVar7 = 0;
      pfVar3 = local_c8;
      for (iVar5 = 1; iVar1 = FUN_001c4ce0(&DAT_004d132c), iVar5 <= iVar1; iVar5 = iVar5 + 1) {
        pdVar2 = (double *)((int)local_144 + iVar7);
        iVar7 = iVar7 + 8;
        *pfVar3 = (float)*pdVar2;
        pfVar3 = pfVar3 + 1;
      }
      local_120 = 1;
      if (local_d4 != 1) {
        local_120 = local_cc;
      }
      local_124 = local_d0;
      local_12c = 0;
      local_138 = local_d8 & 0x4fff | 0x42420000;
      local_128 = local_c8;
      local_134 = *local_ac;
      local_16c = *(undefined4 *)(param_1 + 0xc);
      local_130 = 0;
      local_78 = &local_98;
      local_6c = 0;
      local_70 = 0;
      local_94 = 0;
      local_98 = 0;
      local_9c = 0;
      local_80 = 0;
      local_84 = 0;
      local_88 = 0;
      local_90 = (float *)0x0;
      local_8c = 0;
      local_7c = 0;
      local_170 = 1;
      local_74 = &local_70;
      local_a0 = 0x42ff0000;
      FUN_00284354(&local_a0,2,&local_170,5);
      local_104 = 1;
      if (local_9c != 1) {
        local_104 = local_94;
      }
      local_10c = local_90;
      local_108 = local_98;
      local_11c = local_a0 & 0x4fff | 0x42420000;
      local_110 = 0;
      local_118 = *local_74;
      iVar5 = *(int *)(*param_4 + uVar8 * 4);
      local_114 = 0;
      if (iVar5 == 0x73) {
        FUN_00377418(param_1 + 0xb8,&local_138,0,&local_11c,0,0x3fffffff,0,0);
      }
      else if (iVar5 == 0xb3) {
        FUN_00377418(param_1 + 0x128,&local_138,0,&local_11c,0,0x3fffffff,0,0);
      }
      else if (iVar5 == 0x4d) {
        FUN_00377418(param_1 + 0x48,&local_138,0,&local_11c,0,0x3fffffff,0,0);
      }
      iVar5 = *(int *)(param_1 + 0xc);
      if (0 < iVar5) {
        if (iVar5 < 9) {
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
          pfVar3 = local_10c;
          iVar1 = (int)local_150[0] + 0x80;
          do {
            iVar7 = iVar7 + 8;
            fVar9 = pfVar3[1];
            fVar10 = pfVar3[2];
            fVar11 = pfVar3[3];
            fVar15 = pfVar3[4];
            fVar14 = pfVar3[5];
            fVar12 = pfVar3[6];
            fVar13 = pfVar3[7];
            HintPreloadData(iVar1);
            HintPreloadData(iVar1 + 0x20);
            *(double *)(iVar1 + -0x80) = *(double *)(iVar1 + -0x80) + (double)*pfVar3;
            *(double *)(iVar1 + -0x78) = *(double *)(iVar1 + -0x78) + (double)fVar9;
            *(double *)(iVar1 + -0x70) = *(double *)(iVar1 + -0x70) + (double)fVar10;
            *(double *)(iVar1 + -0x68) = *(double *)(iVar1 + -0x68) + (double)fVar11;
            *(double *)(iVar1 + -0x60) = *(double *)(iVar1 + -0x60) + (double)fVar15;
            *(double *)(iVar1 + -0x58) = *(double *)(iVar1 + -0x58) + (double)fVar14;
            *(double *)(iVar1 + -0x50) = *(double *)(iVar1 + -0x50) + (double)fVar12;
            *(double *)(iVar1 + -0x48) = *(double *)(iVar1 + -0x48) + (double)fVar13;
            pfVar3 = pfVar3 + 8;
            iVar1 = iVar1 + 0x40;
          } while (iVar7 != (iVar5 - 9U & 0xfffffff8) + 8);
        }
        pdVar2 = (double *)((int)local_150[0] + iVar7 * 8);
        pfVar3 = local_10c + iVar7;
        do {
          fVar9 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          iVar7 = iVar7 + 1;
          *pdVar2 = *pdVar2 + (double)fVar9;
          pdVar2 = pdVar2 + 1;
        } while (iVar7 < iVar5);
      }
      FUN_00050150(&local_a0);
      if (local_144 != (void *)0x0) {
        operator_delete(local_144);
      }
      uVar8 = uVar8 + 1;
      FUN_00050150(&local_d8);
      bVar4 = false;
      local_1b8 = local_1b8 + 0xc;
    } while (uVar8 < (uint)(local_164 - (int)local_168 >> 3));
  }
  FUN_001a5920(param_2,local_150);
  if (local_150[0] != (void *)0x0) {
    operator_delete(local_150[0]);
  }
  FUN_001a5b10(local_15c);
  if (local_168 != (void *)0x0) {
    operator_delete(local_168);
  }
  return;
}

