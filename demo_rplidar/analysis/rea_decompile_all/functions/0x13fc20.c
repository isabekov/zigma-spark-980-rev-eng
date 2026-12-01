// rea decompile_all
// name: FUN_0013fc20
// address: 0x13fc20
// body: available
// range: 0x13fc20-0x13ffad inclusive
// range: 0x13ffc0-0x14065f inclusive
// range: 0x140680-0x140691 inclusive
// range: 0x1406a8-0x1406b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x001401dc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_0013fc20(int param_1,int *param_2,float *param_3,float *param_4,undefined8 *param_5,
            undefined4 *param_6)

{
  bool bVar1;
  void *pvVar2;
  void *__dest;
  void *pvVar3;
  undefined4 *puVar4;
  size_t sVar5;
  double *pdVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint in_fpscr;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  void *pvVar18;
  int iVar19;
  size_t local_310;
  undefined4 local_2f8;
  int local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  int *local_2e4;
  void *local_2e0;
  int local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 *local_2d0;
  undefined4 *local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined1 auStack_2c0 [4];
  int local_2bc;
  undefined4 local_2b0;
  int *local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  int local_298;
  undefined1 *local_294;
  undefined1 auStack_290 [8];
  undefined4 local_288;
  int local_284;
  undefined4 local_280;
  undefined4 local_27c;
  undefined4 local_278;
  int *local_274;
  void *local_270;
  int local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 *local_260;
  undefined4 *local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined1 auStack_250 [4];
  int local_24c;
  int local_240;
  int *local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  int local_228;
  int *local_224;
  int aiStack_220 [2];
  int local_218;
  int local_214;
  undefined4 local_208;
  int *local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  int local_1f0;
  undefined1 *local_1ec;
  undefined1 auStack_1e8 [8];
  void *local_1e0;
  void *local_1dc;
  int local_1d8;
  void *local_1d4;
  void *local_1d0;
  int local_1cc;
  void *local_1c8;
  void *local_1c4;
  int local_1c0;
  int local_1bc;
  int iStack_1b8;
  int local_1b4;
  int iStack_1b0;
  int local_1ac;
  int iStack_1a8;
  int local_1a4;
  int local_1a0;
  void *local_19c;
  int local_198;
  int local_194;
  void *local_190;
  undefined4 local_18c;
  undefined4 local_188;
  void *local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_168;
  undefined4 local_164;
  void *local_158;
  void *local_154;
  int local_150;
  void *local_14c;
  void *local_148;
  int local_144;
  void *local_140;
  void *local_13c;
  int local_138;
  undefined4 local_134;
  undefined4 uStack_130;
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined4 local_11c;
  undefined4 local_118;
  void *local_114;
  int local_110;
  int local_10c;
  void *local_108;
  undefined4 local_104;
  undefined4 local_100;
  void *local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  void *local_b0;
  undefined4 local_ac;
  undefined8 *local_a8;
  int *local_a4;
  int local_a0 [6];
  void *local_88;
  void *local_7c;
  void *local_70;
  
  pvVar3 = (void *)*param_2;
  uVar7 = param_2[1] - (int)pvVar3;
  local_2d0 = &local_2f0;
  local_2f8 = 0x42ff0000;
  iVar15 = (int)(param_3[1] - 1.0);
  iVar14 = (int)(*param_3 - 1.0);
  iVar16 = (int)param_3[1];
  iVar17 = (int)*param_3;
  pvVar18 = (void *)(int)(float)*param_5;
  iVar19 = (int)(float)((ulonglong)*param_5 >> 0x20);
  local_2c4 = 0;
  local_2c8 = 0;
  local_2ec = 0;
  local_2f0 = 0;
  local_2f4 = 0;
  local_2d8 = 0;
  local_2dc = 0;
  local_2e0 = (void *)0x0;
  local_2e8 = 0;
  local_2e4 = (int *)0x0;
  local_2d4 = 0;
  iVar8 = param_2[0xe];
  iVar9 = param_2[0xd];
  local_1e0 = (void *)0x0;
  local_1dc = (void *)0x0;
  local_1d8 = 0;
  pvVar2 = (void *)0x0;
  sVar5 = 0;
  local_2cc = &local_2c8;
  if (uVar7 != 0) {
    pvVar2 = operator_new(uVar7);
    pvVar3 = (void *)*param_2;
    sVar5 = param_2[1] - (int)pvVar3;
  }
  local_1d8 = uVar7 + (int)pvVar2;
  local_1e0 = pvVar2;
  if (sVar5 != 0) {
    local_1dc = pvVar2;
    pvVar2 = memmove(pvVar2,pvVar3,sVar5);
  }
  pvVar3 = (void *)param_2[3];
  local_1dc = (void *)((int)pvVar2 + sVar5);
  local_1d4 = (void *)0x0;
  uVar7 = param_2[4] - (int)pvVar3;
  local_1d0 = (void *)0x0;
  local_1cc = 0;
  pvVar2 = (void *)0x0;
  sVar5 = 0;
  if (uVar7 != 0) {
    pvVar2 = operator_new(uVar7);
    pvVar3 = (void *)param_2[3];
    sVar5 = param_2[4] - (int)pvVar3;
  }
  local_1cc = uVar7 + (int)pvVar2;
  local_1d4 = pvVar2;
  if (sVar5 != 0) {
    local_1d0 = pvVar2;
    pvVar2 = memmove(pvVar2,pvVar3,sVar5);
  }
  pvVar3 = (void *)param_2[6];
  local_1d0 = (void *)((int)pvVar2 + sVar5);
  local_1c8 = (void *)0x0;
  uVar7 = param_2[7] - (int)pvVar3;
  local_1c4 = (void *)0x0;
  local_1c0 = 0;
  pvVar2 = (void *)0x0;
  sVar5 = 0;
  if (uVar7 != 0) {
    pvVar2 = operator_new(uVar7);
    pvVar3 = (void *)param_2[6];
    sVar5 = param_2[7] - (int)pvVar3;
  }
  local_1c0 = uVar7 + (int)pvVar2;
  local_1c8 = pvVar2;
  if (sVar5 != 0) {
    local_1c4 = pvVar2;
    pvVar2 = memmove(pvVar2,pvVar3,sVar5);
  }
  local_1c4 = (void *)((int)pvVar2 + sVar5);
  local_1bc = param_2[9];
  iStack_1b8 = param_2[10];
  local_1b4 = param_2[0xb];
  iStack_1b0 = param_2[0xc];
  local_b0 = (void *)(iVar9 * iVar8 + (int)local_1e0);
  local_1a4 = param_2[0xf];
  local_1ac = param_2[0xd];
  iStack_1a8 = param_2[0xe];
  local_1a0 = param_2[0x10];
  local_b8 = CONCAT44(local_b0,local_1e0);
  local_d0 = 0x242ff4000;
  local_c0 = ZEXT48(local_1e0);
  local_c8 = CONCAT44(iVar9,iVar8);
  local_ac = 0;
  local_a0[1] = 1;
  local_a8 = &local_c8;
  local_a4 = local_a0;
  local_a0[0] = iVar9;
  FUN_002829f4(&local_114,&local_2f8);
  FUN_0029c588(&local_d0,&local_114);
  if (local_c0._4_4_ != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_c0._4_4_);
      iVar8 = *local_c0._4_4_;
      bVar1 = (bool)hasExclusiveAccess(local_c0._4_4_);
    } while (!bVar1);
    *local_c0._4_4_ = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      FUN_0028289c(&local_d0);
    }
  }
  iVar8 = 0;
  local_b0 = (void *)0x0;
  local_b8 = 0;
  if (0 < (int)local_d0._4_4_) {
    puVar4 = (undefined4 *)((int)local_a8 + -4);
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)local_d0._4_4_);
  }
  local_c0 = 0;
  if (local_a4 != local_a0) {
    FUN_0027f94c();
  }
  if (local_1c8 != (void *)0x0) {
    operator_delete(local_1c8);
  }
  if (local_1d4 != (void *)0x0) {
    operator_delete(local_1d4);
  }
  if (local_1e0 != (void *)0x0) {
    operator_delete(local_1e0);
  }
  FUN_0028297c(&local_158,&local_2f8);
  FUN_002829f4(&local_114,&local_2f8);
  memset(&local_d0,0,0x20);
  local_d0 = 0x4060000000000000;
  local_b8 = 0;
  local_c0 = 0;
  local_c8 = 0;
  FUN_00329188(&local_158,&local_114,iVar15,iVar15);
  local_114 = pvVar18;
  local_110 = iVar19;
  local_10c = iVar17;
  local_108 = (void *)iVar16;
  FUN_002846dc(auStack_2c0,&local_2f8,&local_114);
  FUN_002829f4(&local_d0,&local_2f8);
  FUN_0029c588(auStack_2c0,&local_d0);
  if (local_2ac != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_2ac);
      iVar8 = *local_2ac;
      bVar1 = (bool)hasExclusiveAccess(local_2ac);
    } while (!bVar1);
    *local_2ac = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      FUN_0028289c(auStack_2c0);
    }
  }
  iVar8 = 0;
  local_2a0 = 0;
  local_2a4 = 0;
  local_2a8 = 0;
  local_2b0 = 0;
  if (0 < local_2bc) {
    puVar4 = (undefined4 *)(local_298 + -4);
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_2bc);
  }
  local_2ac = (int *)0x0;
  if (local_294 != auStack_290) {
    FUN_0027f94c();
  }
  pvVar2 = local_2e0;
  local_198 = 0;
  local_194 = 0;
  uVar7 = local_2dc - (int)local_2e0;
  local_19c = (void *)0x0;
  local_190 = (void *)0x0;
  local_18c = 0;
  local_188 = 0;
  local_184 = (void *)0x0;
  local_180 = 0;
  local_17c = 0;
  if (uVar7 == 0) {
    local_198 = 0;
    local_194 = 0;
  }
  else {
    __dest = operator_new(uVar7);
    pvVar3 = local_19c;
    iVar8 = (int)__dest + uVar7;
    if (uVar7 != 0) {
      memmove(__dest,pvVar2,uVar7);
    }
    local_19c = __dest;
    local_198 = iVar8;
    local_194 = iVar8;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
  }
  local_164 = local_2f0;
  local_168 = local_2ec;
  if (local_2e4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_2e4);
      iVar8 = *local_2e4;
      bVar1 = (bool)hasExclusiveAccess(local_2e4);
    } while (!bVar1);
    *local_2e4 = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      FUN_0028289c(&local_2f8);
    }
  }
  iVar8 = 0;
  local_2d8 = 0;
  local_2dc = 0;
  local_2e0 = (void *)0x0;
  local_2e8 = 0;
  if (0 < local_2f4) {
    puVar4 = local_2d0 + -1;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_2f4);
  }
  pvVar2 = *(void **)(param_1 + 0x5c);
  local_260 = &local_280;
  uVar7 = *(int *)(param_1 + 0x60) - (int)pvVar2;
  local_254 = 0;
  local_2e4 = (int *)0x0;
  local_258 = 0;
  local_27c = 0;
  local_280 = 0;
  local_284 = 0;
  local_268 = 0;
  local_26c = 0;
  local_270 = (void *)0x0;
  local_278 = 0;
  local_274 = (int *)0x0;
  local_264 = 0;
  local_158 = (void *)0x0;
  local_154 = (void *)0x0;
  local_150 = 0;
  iVar8 = *(int *)(param_1 + 0x94);
  local_288 = 0x42ff0000;
  iVar9 = *(int *)(param_1 + 0x90);
  local_25c = &local_258;
  if (uVar7 == 0) {
    local_154 = (void *)0x0;
    local_310 = 0;
  }
  else {
    local_154 = operator_new(uVar7);
    pvVar2 = *(void **)(param_1 + 0x5c);
    local_310 = *(int *)(param_1 + 0x60) - (int)pvVar2;
  }
  local_150 = (int)local_154 + uVar7;
  local_158 = local_154;
  if (local_310 != 0) {
    local_154 = memmove(local_154,pvVar2,local_310);
  }
  pvVar2 = *(void **)(param_1 + 0x68);
  local_14c = (void *)0x0;
  local_154 = (void *)((int)local_154 + local_310);
  local_148 = (void *)0x0;
  uVar7 = *(int *)(param_1 + 0x6c) - (int)pvVar2;
  local_144 = 0;
  if (uVar7 == 0) {
    local_148 = (void *)0x0;
    local_310 = 0;
  }
  else {
    local_148 = operator_new(uVar7);
    pvVar2 = *(void **)(param_1 + 0x68);
    local_310 = *(int *)(param_1 + 0x6c) - (int)pvVar2;
  }
  local_144 = (int)local_148 + uVar7;
  local_14c = local_148;
  if (local_310 != 0) {
    local_148 = memmove(local_148,pvVar2,local_310);
  }
  pvVar2 = *(void **)(param_1 + 0x74);
  local_140 = (void *)0x0;
  local_148 = (void *)((int)local_148 + local_310);
  local_13c = (void *)0x0;
  uVar7 = *(int *)(param_1 + 0x78) - (int)pvVar2;
  local_138 = 0;
  if (uVar7 == 0) {
    local_13c = (void *)0x0;
    local_310 = 0;
  }
  else {
    local_13c = operator_new(uVar7);
    pvVar2 = *(void **)(param_1 + 0x74);
    local_310 = *(int *)(param_1 + 0x78) - (int)pvVar2;
  }
  local_138 = (int)local_13c + uVar7;
  local_140 = local_13c;
  if (local_310 != 0) {
    local_13c = memmove(local_13c,pvVar2,local_310);
  }
  local_134 = *(undefined4 *)(param_1 + 0x80);
  uStack_130 = *(undefined4 *)(param_1 + 0x84);
  local_11c = *(undefined4 *)(param_1 + 0x98);
  local_118 = *(undefined4 *)(param_1 + 0x9c);
  local_13c = (void *)((int)local_13c + local_310);
  local_12c = *(undefined4 *)(param_1 + 0x88);
  uStack_128 = *(undefined4 *)(param_1 + 0x8c);
  local_c8 = CONCAT44(iVar9,iVar8);
  local_b0 = (void *)(iVar9 * iVar8 + (int)local_158);
  local_124 = *(undefined4 *)(param_1 + 0x90);
  uStack_120 = *(undefined4 *)(param_1 + 0x94);
  local_b8 = CONCAT44(local_b0,local_158);
  local_d0 = 0x242ff4000;
  local_c0 = ZEXT48(local_158);
  local_ac = 0;
  local_a0[1] = 1;
  local_a8 = &local_c8;
  local_a4 = local_a0;
  local_a0[0] = iVar9;
  FUN_002829f4(&local_114,&local_288);
  FUN_0029c588(&local_d0,&local_114);
  if (local_c0._4_4_ != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_c0._4_4_);
      iVar8 = *local_c0._4_4_;
      bVar1 = (bool)hasExclusiveAccess(local_c0._4_4_);
    } while (!bVar1);
    *local_c0._4_4_ = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      FUN_0028289c(&local_d0);
    }
  }
  iVar8 = 0;
  local_b0 = (void *)0x0;
  local_b8 = 0;
  if (0 < (int)local_d0._4_4_) {
    puVar4 = (undefined4 *)((int)local_a8 + -4);
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)local_d0._4_4_);
  }
  local_c0 = 0;
  if (local_a4 != local_a0) {
    FUN_0027f94c();
  }
  if (local_140 != (void *)0x0) {
    operator_delete(local_140);
  }
  if (local_14c != (void *)0x0) {
    operator_delete(local_14c);
  }
  if (local_158 != (void *)0x0) {
    operator_delete(local_158);
  }
  local_d0 = 0;
  uVar10 = VectorSignedToFloat(*param_6,(byte)(in_fpscr >> 0x16) & 3);
  FUN_00343f68((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,auStack_250,&local_d0);
  fVar11 = (float)VectorSignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
  fVar12 = (float)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
  fVar13 = param_4[1];
  pdVar6 = (double *)(*local_224 + 0x10 + local_240);
  *(double *)(local_240 + 0x10) = *(double *)(local_240 + 0x10) + (double)(fVar11 + *param_4);
  *pdVar6 = *pdVar6 + (double)(fVar12 + fVar13);
  FUN_0028297c(&local_1e0,&local_288);
  FUN_002829f4(&local_158,&local_288);
  FUN_0028297c(&local_114,auStack_250);
  local_218 = param_2[0xd] + iVar14 * 2;
  local_214 = param_2[0xe] + iVar15 * 2;
  memset(&local_d0,0,0x20);
  local_d0 = 0x4060000000000000;
  local_b8 = 0;
  local_c0 = 0;
  local_c8 = 0;
  FUN_0034e128(&local_1e0,&local_158,&local_114,&local_218);
  local_114 = pvVar18;
  local_110 = iVar19;
  local_10c = iVar17;
  local_108 = (void *)iVar16;
  FUN_002846dc(&local_218,&local_288,&local_114);
  FUN_002829f4(&local_d0,&local_288);
  FUN_0029c588(&local_218,&local_d0);
  if (local_204 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_204);
      iVar8 = *local_204;
      bVar1 = (bool)hasExclusiveAccess(local_204);
    } while (!bVar1);
    *local_204 = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      FUN_0028289c(&local_218);
    }
  }
  iVar8 = 0;
  local_1f8 = 0;
  local_1fc = 0;
  local_200 = 0;
  local_208 = 0;
  if (0 < local_214) {
    puVar4 = (undefined4 *)(local_1f0 + -4);
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_214);
  }
  local_204 = (int *)0x0;
  if (local_1ec != auStack_1e8) {
    FUN_0027f94c();
  }
  pvVar2 = local_270;
  local_110 = 0;
  local_10c = 0;
  uVar7 = local_26c - (int)local_270;
  local_114 = (void *)0x0;
  local_108 = (void *)0x0;
  local_104 = 0;
  local_100 = 0;
  local_fc = (void *)0x0;
  local_f8 = 0;
  local_f4 = 0;
  if (uVar7 == 0) {
    local_110 = 0;
    local_10c = 0;
  }
  else {
    pvVar18 = operator_new(uVar7);
    pvVar3 = local_114;
    iVar8 = (int)pvVar18 + uVar7;
    if (uVar7 != 0) {
      memmove(pvVar18,pvVar2,uVar7);
    }
    local_114 = pvVar18;
    local_110 = iVar8;
    local_10c = iVar8;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
  }
  local_dc = local_280;
  local_e0 = local_27c;
  if (local_274 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_274);
      iVar8 = *local_274;
      bVar1 = (bool)hasExclusiveAccess(local_274);
    } while (!bVar1);
    *local_274 = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      FUN_0028289c(&local_288);
    }
  }
  iVar8 = 0;
  local_268 = 0;
  local_26c = 0;
  local_270 = (void *)0x0;
  local_278 = 0;
  if (0 < local_284) {
    puVar4 = local_260 + -1;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_284);
  }
  local_274 = (int *)0x0;
  FUN_0014315c(&local_d0,&local_19c,&local_114);
  FUN_00142b88(&local_d0);
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (local_7c != (void *)0x0) {
    operator_delete(local_7c);
  }
  if (local_88 != (void *)0x0) {
    operator_delete(local_88);
  }
  if (local_b8._4_4_ != (void *)0x0) {
    operator_delete(local_b8._4_4_);
  }
  if ((void *)local_c0 != (void *)0x0) {
    operator_delete((void *)local_c0);
  }
  if (local_d0._4_4_ != (void *)0x0) {
    operator_delete(local_d0._4_4_);
  }
  if (local_fc != (void *)0x0) {
    operator_delete(local_fc);
  }
  if (local_108 != (void *)0x0) {
    operator_delete(local_108);
  }
  if (local_114 != (void *)0x0) {
    operator_delete(local_114);
  }
  if (local_23c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_23c);
      iVar8 = *local_23c;
      bVar1 = (bool)hasExclusiveAccess(local_23c);
    } while (!bVar1);
    *local_23c = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      FUN_0028289c(auStack_250);
    }
  }
  iVar8 = 0;
  local_230 = 0;
  local_234 = 0;
  local_238 = 0;
  local_240 = 0;
  if (0 < local_24c) {
    puVar4 = (undefined4 *)(local_228 + -4);
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_24c);
  }
  local_23c = (int *)0x0;
  if (local_224 != aiStack_220) {
    FUN_0027f94c();
  }
  if (local_274 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_274);
      iVar8 = *local_274;
      bVar1 = (bool)hasExclusiveAccess(local_274);
    } while (!bVar1);
    *local_274 = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      FUN_0028289c(&local_288);
    }
  }
  iVar8 = 0;
  local_268 = 0;
  local_26c = 0;
  local_270 = (void *)0x0;
  local_278 = 0;
  if (0 < local_284) {
    puVar4 = local_260 + -1;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_284);
  }
  local_274 = (int *)0x0;
  if (local_25c != &local_258) {
    FUN_0027f94c();
  }
  if (local_184 != (void *)0x0) {
    operator_delete(local_184);
  }
  if (local_190 != (void *)0x0) {
    operator_delete(local_190);
  }
  if (local_19c != (void *)0x0) {
    operator_delete(local_19c);
  }
  if (local_2e4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_2e4);
      iVar8 = *local_2e4;
      bVar1 = (bool)hasExclusiveAccess(local_2e4);
    } while (!bVar1);
    *local_2e4 = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      FUN_0028289c(&local_2f8);
    }
  }
  iVar8 = 0;
  local_2d8 = 0;
  local_2dc = 0;
  local_2e0 = (void *)0x0;
  local_2e8 = 0;
  if (0 < local_2f4) {
    puVar4 = local_2d0 + -1;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_2f4);
  }
  local_2e4 = (int *)0x0;
  if (local_2cc != &local_2c8) {
    FUN_0027f94c();
  }
  return (int)uVar10;
}

