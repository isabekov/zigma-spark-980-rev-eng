// rea decompile_all
// name: FUN_000c5e3c
// address: 0xc5e3c
// body: available
// range: 0xc5e3c-0xc6185 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000c5e3c(int param_1,undefined4 param_2,undefined8 *param_3,int param_4,undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined1 auStack_b0 [16];
  undefined4 local_a0;
  undefined4 uStack_9c;
  int local_58;
  int local_54;
  undefined4 local_50;
  int local_4c;
  
  iVar2 = (int)param_3 - param_1;
  local_50 = CONCAT31(local_50._1_3_,param_5);
  if (0x54f < iVar2) {
    if (param_4 != 0) {
      local_58 = param_1 + 0x50;
      local_54 = param_1 + 0xa0;
      puVar9 = param_3;
LAB_000c5e84:
      param_4 = param_4 + -1;
      fVar16 = *(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x78);
      iVar2 = param_1 + ((((int)puVar9 - param_1 >> 4) * -0x33333333) / 2) * 0x50;
      fVar21 = *(float *)(iVar2 + 0x20) * *(float *)(iVar2 + 0x28);
      fVar18 = *(float *)(puVar9 + -6) * *(float *)(puVar9 + -5);
      if (fVar16 <= fVar21) {
        if (fVar18 < fVar16) goto LAB_000c5ef8;
        if (fVar18 < fVar21) goto LAB_000c616a;
LAB_000c6164:
        FUN_000bdea0(&local_100,param_1);
      }
      else {
        if (fVar18 < fVar21) goto LAB_000c6164;
        if (fVar18 < fVar16) {
LAB_000c616a:
          FUN_000bdea0(&local_100,param_1);
          FUN_000c40c4(param_1,puVar9 + -10);
          FUN_000c40c4(puVar9 + -10,&local_100);
          goto LAB_000c5f10;
        }
LAB_000c5ef8:
        FUN_000bdea0(&local_100,param_1);
        iVar2 = local_58;
      }
      FUN_000c40c4(param_1,iVar2);
      FUN_000c40c4(iVar2,&local_100);
LAB_000c5f10:
      fVar16 = *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x28);
      iVar2 = local_54;
      puVar5 = puVar9;
      do {
        fVar18 = *(float *)(iVar2 + -0x30);
        param_3 = (undefined8 *)(iVar2 - 0x50);
        fVar21 = *(float *)(iVar2 + -0x28);
        if (fVar18 * fVar21 <= fVar16) {
          fVar19 = *(float *)(puVar5 + -6);
          fVar22 = *(float *)(puVar5 + -5);
          puVar3 = puVar5 + -10;
          if (fVar19 * fVar22 < fVar16) {
            puVar5 = puVar5 + -0x14;
            do {
              puVar3 = puVar5;
              fVar19 = *(float *)(puVar3 + 4);
              fVar22 = *(float *)(puVar3 + 5);
              puVar5 = puVar3 + -10;
            } while (fVar19 * fVar22 < fVar16);
          }
          puVar5 = puVar3;
          if (puVar5 <= param_3) goto LAB_000c6032;
          uVar14 = *(undefined8 *)(iVar2 + -0x50);
          uVar4 = *(undefined4 *)(puVar5 + 6);
          *(undefined8 *)(iVar2 + -0x50) = *puVar5;
          uVar15 = *(undefined8 *)(iVar2 + -0x48);
          uVar17 = *(undefined4 *)(iVar2 + -0x2c);
          *(undefined8 *)(iVar2 + -0x48) = puVar5[1];
          uVar13 = puVar5[2];
          *(float *)(iVar2 + -0x30) = fVar19;
          uVar1 = *(undefined4 *)((int)puVar5 + 0x24);
          uVar12 = *(undefined4 *)(iVar2 + -0x20);
          *(float *)(iVar2 + -0x28) = fVar22;
          *(undefined4 *)(iVar2 + -0x2c) = uVar1;
          uVar20 = *(undefined4 *)((int)puVar5 + 0x2c);
          *(undefined4 *)(iVar2 + -0x20) = uVar4;
          uVar7 = *(undefined4 *)(iVar2 + -0x1c);
          uVar4 = *(undefined4 *)(iVar2 + -0x18);
          *(undefined4 *)(iVar2 + -0x1c) = *(undefined4 *)((int)puVar5 + 0x34);
          uVar23 = *(undefined4 *)(iVar2 + -0x24);
          local_f0 = *(undefined8 *)(iVar2 + -0x40);
          *(undefined4 *)(iVar2 + -0x18) = *(undefined4 *)(puVar5 + 7);
          uVar1 = *(undefined4 *)((int)puVar5 + 0x3c);
          uVar6 = *(undefined4 *)(iVar2 + -0x14);
          *(undefined8 *)(iVar2 + -0x40) = uVar13;
          *(undefined4 *)(iVar2 + -0x14) = uVar1;
          uVar11 = *(undefined4 *)(puVar5 + 8);
          uVar1 = *(undefined4 *)(iVar2 + -0x10);
          *(undefined4 *)(iVar2 + -0x24) = uVar20;
          *(undefined4 *)(iVar2 + -0x10) = uVar11;
          *(undefined4 *)((int)puVar5 + 0x24) = uVar17;
          *(undefined4 *)((int)puVar5 + 0x2c) = uVar23;
          *(float *)(puVar5 + 4) = fVar18;
          *(float *)(puVar5 + 5) = fVar21;
          fVar16 = *(float *)(param_1 + 0x20);
          fVar18 = *(float *)(param_1 + 0x28);
          *puVar5 = uVar14;
          puVar5[1] = uVar15;
          puVar5[2] = local_f0;
          fVar16 = fVar16 * fVar18;
          *(undefined4 *)(puVar5 + 6) = uVar12;
          *(undefined4 *)((int)puVar5 + 0x34) = uVar7;
          *(undefined4 *)(puVar5 + 7) = uVar4;
          *(undefined4 *)((int)puVar5 + 0x3c) = uVar6;
          *(undefined4 *)(puVar5 + 8) = uVar1;
        }
        iVar2 = iVar2 + 0x50;
      } while( true );
    }
LAB_000c6056:
    iVar10 = (iVar2 >> 4) * -0x33333333;
    iVar2 = iVar10 + -2 >> 1;
    iVar8 = param_1 + iVar2 * 0x50;
    while( true ) {
      FUN_000bdea0(auStack_b0,iVar8);
      FUN_000bdea0(&local_100,auStack_b0);
      iVar8 = iVar8 + -0x50;
      FUN_000c5cd4(param_1,iVar2,iVar10,&local_100);
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    }
    do {
      puVar9 = param_3 + -10;
      local_a0 = *(undefined4 *)(param_3 + -8);
      uStack_9c = *(undefined4 *)((int)param_3 - 0x3c);
      uVar1 = *(undefined4 *)((int)param_3 - 0x1c);
      uVar14 = *puVar9;
      local_4c = *(int *)(param_3 + -3);
      local_50 = *(undefined4 *)((int)param_3 - 0x14);
      uVar13 = param_3[-9];
      local_54 = *(int *)(param_3 + -2);
      uVar12 = *(undefined4 *)(param_3 + -6);
      uVar11 = *(undefined4 *)((int)param_3 - 0x2c);
      uVar7 = *(undefined4 *)(param_3 + -5);
      uVar6 = *(undefined4 *)((int)param_3 - 0x24);
      uVar4 = *(undefined4 *)(param_3 + -4);
      FUN_000c40c4(puVar9,param_1);
      local_f0 = CONCAT44(uStack_9c,local_a0);
      local_c8 = local_4c;
      local_c4 = local_50;
      local_c0 = local_54;
      local_100 = uVar14;
      local_f8 = uVar13;
      local_e0 = uVar12;
      local_dc = uVar11;
      local_d8 = uVar7;
      local_d4 = uVar6;
      local_d0 = uVar4;
      local_cc = uVar1;
      FUN_000c5cd4(param_1,0,((int)puVar9 - param_1 >> 4) * -0x33333333,&local_100);
      param_3 = puVar9;
    } while (0x9f < (int)puVar9 - param_1);
  }
  return;
LAB_000c6032:
  local_4c = param_4;
  FUN_000c5e3c(param_3,iVar2,puVar9,param_4,(undefined1)local_50);
  iVar2 = (int)param_3 - param_1;
  if (iVar2 < 0x550) {
    return;
  }
  puVar9 = param_3;
  if (param_4 == 0) goto LAB_000c6056;
  goto LAB_000c5e84;
}

