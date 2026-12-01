// rea decompile_all
// name: FUN_000c53e4
// address: 0xc53e4
// body: available
// range: 0xc53e4-0xc5699 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000c53e4(int param_1,undefined4 param_2,undefined8 *param_3,int param_4,undefined1 param_5)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auStack_e0 [16];
  undefined8 local_d0;
  undefined1 auStack_90 [88];
  int local_38;
  int local_34;
  undefined1 local_2d;
  int local_2c;
  
  iVar1 = (int)param_3 - param_1;
  local_2d = param_5;
  if (iVar1 < 0x550) {
    return;
  }
  if (param_4 == 0) {
LAB_000c55ca:
    iVar11 = (iVar1 >> 4) * -0x33333333;
    iVar1 = iVar11 + -2 >> 1;
    iVar8 = param_1 + iVar1 * 0x50;
    while( true ) {
      FUN_000bdea0(auStack_90,iVar8);
      FUN_000bdea0(auStack_e0,auStack_90);
      iVar8 = iVar8 + -0x50;
      FUN_000c52a0(param_1,iVar1,iVar11,auStack_e0);
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
    }
    do {
      param_3 = param_3 + -10;
      FUN_000bdea0(auStack_90,param_3);
      FUN_000c40c4(param_3,param_1);
      FUN_000bdea0(auStack_e0,auStack_90);
      FUN_000c52a0(param_1,0,((int)param_3 - param_1 >> 4) * -0x33333333,auStack_e0);
    } while (0x9f < (int)param_3 - param_1);
    return;
  }
  local_38 = param_1 + 0x50;
  local_34 = param_1 + 0xa0;
  puVar6 = param_3;
LAB_000c5430:
  fVar21 = *(float *)(param_1 + 0x70);
  param_4 = param_4 + -1;
  fVar20 = *(float *)(puVar6 + -6);
  iVar1 = param_1 + ((((int)puVar6 - param_1 >> 4) * -0x33333333) / 2) * 0x50;
  fVar22 = *(float *)(iVar1 + 0x20);
  if (fVar21 <= fVar22) {
    if (fVar21 <= fVar20) {
      if (fVar20 < fVar22) goto LAB_000c567e;
      goto LAB_000c5678;
    }
LAB_000c548c:
    FUN_000bdea0(auStack_e0,param_1);
    iVar1 = local_38;
  }
  else {
    if (fVar22 <= fVar20) {
      if (fVar20 < fVar21) {
LAB_000c567e:
        FUN_000bdea0(auStack_e0,param_1);
        FUN_000c40c4(param_1,puVar6 + -10);
        FUN_000c40c4(puVar6 + -10,auStack_e0);
        goto LAB_000c54a4;
      }
      goto LAB_000c548c;
    }
LAB_000c5678:
    FUN_000bdea0(auStack_e0,param_1);
  }
  FUN_000c40c4(param_1,iVar1);
  FUN_000c40c4(iVar1,auStack_e0);
LAB_000c54a4:
  fVar20 = *(float *)(param_1 + 0x20);
  iVar1 = local_34;
  puVar4 = puVar6;
  do {
    fVar21 = *(float *)(iVar1 + -0x30);
    param_3 = (undefined8 *)(iVar1 - 0x50);
    if (fVar21 <= fVar20) {
      fVar22 = *(float *)(puVar4 + -6);
      puVar2 = puVar4 + -10;
      if (fVar22 < fVar20) {
        puVar4 = puVar4 + -0x14;
        do {
          puVar2 = puVar4;
          fVar22 = *(float *)(puVar2 + 4);
          puVar4 = puVar2 + -10;
        } while (fVar22 < fVar20);
      }
      puVar4 = puVar2;
      if (puVar4 <= param_3) break;
      uVar9 = *(undefined4 *)((int)puVar4 + 4);
      uVar15 = *(undefined8 *)(iVar1 + -0x50);
      uVar3 = *(undefined4 *)(puVar4 + 6);
      *(undefined4 *)(iVar1 + -0x50) = *(undefined4 *)puVar4;
      *(undefined4 *)(iVar1 + -0x4c) = uVar9;
      uVar18 = *(undefined8 *)(iVar1 + -0x48);
      uVar9 = *(undefined4 *)((int)puVar4 + 0xc);
      uVar16 = *(undefined4 *)(iVar1 + -0x2c);
      uVar17 = *(undefined4 *)(iVar1 + -0x28);
      *(undefined4 *)(iVar1 + -0x48) = *(undefined4 *)(puVar4 + 1);
      *(undefined4 *)(iVar1 + -0x44) = uVar9;
      uVar14 = puVar4[2];
      *(float *)(iVar1 + -0x30) = fVar22;
      uVar12 = *(undefined4 *)(iVar1 + -0x20);
      uVar13 = *(undefined4 *)(iVar1 + -0x1c);
      *(undefined4 *)(iVar1 + -0x2c) = *(undefined4 *)((int)puVar4 + 0x24);
      local_d0 = *(undefined8 *)(iVar1 + -0x40);
      uVar19 = *(undefined4 *)(iVar1 + -0x24);
      *(undefined4 *)(iVar1 + -0x28) = *(undefined4 *)(puVar4 + 5);
      uVar7 = *(undefined4 *)((int)puVar4 + 0x2c);
      *(undefined4 *)(iVar1 + -0x20) = uVar3;
      uVar9 = *(undefined4 *)(iVar1 + -0x18);
      uVar10 = *(undefined4 *)(iVar1 + -0x14);
      *(undefined4 *)(iVar1 + -0x1c) = *(undefined4 *)((int)puVar4 + 0x34);
      uVar3 = *(undefined4 *)(puVar4 + 7);
      uVar5 = *(undefined4 *)(iVar1 + -0x10);
      *(undefined8 *)(iVar1 + -0x40) = uVar14;
      *(undefined4 *)(iVar1 + -0x18) = uVar3;
      uVar3 = *(undefined4 *)((int)puVar4 + 0x3c);
      *(undefined4 *)(iVar1 + -0x24) = uVar7;
      *(undefined4 *)(iVar1 + -0x14) = uVar3;
      *(undefined4 *)(iVar1 + -0x10) = *(undefined4 *)(puVar4 + 8);
      *(undefined4 *)((int)puVar4 + 0x24) = uVar16;
      *(undefined4 *)(puVar4 + 5) = uVar17;
      *(undefined4 *)((int)puVar4 + 0x2c) = uVar19;
      puVar4[2] = local_d0;
      *(float *)(puVar4 + 4) = fVar21;
      fVar20 = *(float *)(param_1 + 0x20);
      *puVar4 = uVar15;
      puVar4[1] = uVar18;
      *(undefined4 *)(puVar4 + 6) = uVar12;
      *(undefined4 *)((int)puVar4 + 0x34) = uVar13;
      *(undefined4 *)(puVar4 + 7) = uVar9;
      *(undefined4 *)((int)puVar4 + 0x3c) = uVar10;
      *(undefined4 *)(puVar4 + 8) = uVar5;
    }
    iVar1 = iVar1 + 0x50;
  } while( true );
  local_2c = param_4;
  FUN_000c53e4(param_3,iVar1,puVar6,param_4,local_2d);
  iVar1 = (int)param_3 - param_1;
  if (iVar1 < 0x550) {
    return;
  }
  puVar6 = param_3;
  if (param_4 == 0) goto LAB_000c55ca;
  goto LAB_000c5430;
}

