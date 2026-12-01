// rea decompile_all
// name: FUN_000db894
// address: 0xdb894
// body: available
// range: 0xdb894-0xdb937 inclusive
// range: 0xdb940-0xdb9f7 inclusive
// range: 0xdb9fc-0xdbc2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_000db894(float param_1,int param_2,int param_3,float *param_4,float *param_5,
                 undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar15 = *(float *)(param_3 + 0x10);
  fVar18 = *(float *)(param_3 + 8);
  fVar10 = *(float *)(param_3 + 0xc);
  fVar9 = *(float *)(param_3 + 0x14);
  iVar2 = *(int *)(param_2 + 4);
  fVar16 = *(float *)(iVar2 + -0x1c);
  fVar17 = *(float *)(iVar2 + -0x10);
  fVar8 = fVar15 - param_1;
  if (fVar18 - param_1 <= fVar15 - param_1) {
    fVar8 = fVar18 - param_1;
  }
  fVar7 = param_1 + fVar15;
  if (param_1 + fVar15 <= param_1 + fVar18) {
    fVar7 = param_1 + fVar18;
  }
  fVar6 = fVar9 - param_1;
  if (fVar10 - param_1 <= fVar9 - param_1) {
    fVar6 = fVar10 - param_1;
  }
  fVar5 = param_1 + fVar9;
  if (param_1 + fVar9 <= param_1 + fVar10) {
    fVar5 = param_1 + fVar10;
  }
  fVar13 = *(float *)(iVar2 + -0x14) - fVar16;
  fVar14 = *(float *)(iVar2 + -0x18) - fVar17;
  fVar3 = *param_4;
  fVar4 = param_4[1];
  fVar11 = *param_5;
  fVar12 = param_5[1];
  switch(param_6) {
  case 0:
  case 2:
    fVar10 = (fVar9 + fVar10) * 0.5;
    fVar9 = fVar17;
    while (fVar15 = fVar14 + fVar9, fVar15 <= fVar10) {
      fVar9 = fVar15;
    }
    if (fVar10 < fVar9) {
      do {
        fVar9 = fVar9 - fVar14;
      } while (fVar10 < fVar9);
      fVar15 = fVar14 + fVar9;
    }
    if (fVar6 < fVar9) {
      fVar6 = fVar9;
    }
    if (fVar15 < fVar5) {
      fVar5 = fVar15;
    }
    break;
  case 1:
  case 3:
    fVar10 = (fVar15 + fVar18) * 0.5;
    fVar9 = fVar16;
    while (fVar15 = fVar13 + fVar9, fVar15 <= fVar10) {
      fVar9 = fVar15;
    }
    if (fVar10 < fVar9) {
      do {
        fVar9 = fVar9 - fVar13;
      } while (fVar10 < fVar9);
      fVar15 = fVar13 + fVar9;
    }
    if (fVar8 < fVar9) {
      fVar8 = fVar9;
    }
    if (fVar15 < fVar7) {
      fVar7 = fVar15;
    }
  }
  if (fVar3 <= fVar11) {
    fVar9 = fVar3;
  }
  else {
    fVar9 = fVar11;
  }
  fVar10 = fVar11 + 0.0;
  if (fVar11 + 0.0 <= fVar3 + 0.0) {
    fVar10 = fVar3 + 0.0;
  }
  fVar15 = fVar4;
  if (fVar12 < fVar4) {
    fVar15 = fVar12;
  }
  fVar18 = fVar12 + 0.0;
  if (fVar12 + 0.0 <= fVar4 + 0.0) {
    fVar18 = fVar4 + 0.0;
  }
  switch(param_6) {
  case 0:
  case 2:
    fVar16 = (fVar12 + fVar4) * 0.5;
    while (fVar3 = fVar17 + fVar14, fVar3 <= fVar16) {
      fVar17 = fVar3;
    }
    if (fVar16 < fVar17) {
      do {
        fVar17 = fVar17 - fVar14;
      } while (fVar16 < fVar17);
      fVar3 = fVar17 + fVar14;
    }
    if (fVar15 < fVar17) {
      fVar15 = fVar17;
    }
    if (fVar3 < fVar18) {
      fVar18 = fVar3;
    }
    break;
  case 1:
  case 3:
    fVar17 = (fVar11 + fVar3) * 0.5;
    while (fVar3 = fVar16 + fVar13, fVar3 <= fVar17) {
      fVar16 = fVar3;
    }
    if (fVar17 < fVar16) {
      do {
        fVar16 = fVar16 - fVar13;
      } while (fVar17 < fVar16);
      fVar3 = fVar16 + fVar13;
    }
    if (fVar9 < fVar16) {
      fVar9 = fVar16;
    }
    if (fVar3 < fVar10) {
      fVar10 = fVar3;
    }
  }
  if ((((fVar9 < fVar8) || (fVar7 < fVar9)) || (fVar10 < fVar8)) ||
     (((fVar7 < fVar10 || (fVar18 < fVar6)) ||
      ((fVar5 < fVar18 || ((fVar15 < fVar6 || (fVar5 < fVar15)))))))) {
    local_40 = *param_4;
    local_3c = param_4[1];
    local_38 = *param_5;
    local_34 = param_5[1];
    local_30 = *(float *)(param_3 + 8);
    local_2c = *(float *)(param_3 + 0xc);
    local_28 = *(float *)(param_3 + 0x10);
    local_24 = *(float *)(param_3 + 0x14);
    FUN_000db740(param_2,&local_40,&local_38,param_6);
    FUN_000db740(0,param_2,&local_30,&local_28,param_6);
    if ((local_30 < local_40) ||
       (((((local_38 < local_30 || (local_28 < local_40)) || (local_38 < local_28)) ||
         ((local_2c < local_34 || (local_3c < local_2c)))) || (local_24 < local_34)))) {
      bVar1 = false;
    }
    else {
      bVar1 = local_24 <= local_3c;
    }
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}

