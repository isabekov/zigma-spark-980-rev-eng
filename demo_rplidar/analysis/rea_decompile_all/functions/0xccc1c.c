// rea decompile_all
// name: FUN_000ccc1c
// address: 0xccc1c
// body: available
// range: 0xccc1c-0xcce11 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_000ccc1c(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int unaff_r7;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int local_60;
  int local_5c;
  int local_50;
  float local_4c;
  float local_48 [3];
  
  if (param_3 < 1) {
    return 1e-05;
  }
  local_60 = param_2 + 0x3c;
  fVar9 = 100000.0;
  local_5c = 0;
  do {
    fVar7 = *(float *)(local_60 + -0x3c);
    fVar8 = *(float *)(local_60 + -0x38);
    HintPreloadData(local_60);
    local_48[0] = fVar7;
    local_48[1] = fVar8;
    local_4c = 100000.0;
    if (DAT_0048fcec != (int *)0x0) {
      piVar3 = DAT_0048fcec;
      do {
        iVar5 = piVar3[3];
        pfVar4 = (float *)(DAT_0048fcf0 + *piVar3 * 8);
        fVar7 = (local_48[1] - pfVar4[1]) * (local_48[1] - pfVar4[1]) +
                (local_48[0] - *pfVar4) * (local_48[0] - *pfVar4);
        if (fVar7 < local_4c) {
          local_50 = *piVar3;
          local_4c = fVar7;
        }
        bVar1 = pfVar4[iVar5] <= local_48[iVar5];
        if (bVar1) {
          iVar2 = 4;
        }
        else {
          iVar2 = 0;
          unaff_r7 = 1;
        }
        if (bVar1) {
          unaff_r7 = 0;
        }
        FUN_000cc5f8(&DAT_0048fcec,local_48,*(undefined4 *)((int)piVar3 + iVar2 + 4),&local_50,
                     &local_4c);
      } while ((ABS(local_48[iVar5] - pfVar4[iVar5]) < local_4c) &&
              (piVar3 = (int *)piVar3[unaff_r7 + 1], piVar3 != (int *)0x0));
      fVar7 = *(float *)(local_60 + -0x3c);
      fVar8 = *(float *)(local_60 + -0x38);
    }
    pfVar4 = (float *)(DAT_0048fcfc + local_50 * 8);
    fVar8 = fVar8 - pfVar4[1];
    fVar7 = fVar7 - *pfVar4;
    fVar7 = fVar8 * fVar8 + fVar7 * fVar7;
    if (fVar7 <= *(float *)(param_1 + 0x24)) {
      return 100000.0;
    }
    fVar8 = (float)FUN_000a2ae0();
    fVar6 = (float)FUN_000a2ae0();
    if ((fVar8 / 2000.0 + 0.6) * (fVar6 / 2000.0 + 0.6) <= fVar7) {
      fVar9 = (float)FUN_000a2ae0();
      fVar7 = (float)FUN_000a2ae0();
      return 1.0 / ((fVar9 / 2000.0 + 0.6) * (fVar7 / 2000.0 + 0.6));
    }
    local_5c = local_5c + 1;
    local_60 = local_60 + 0x1c;
    fVar9 = fminf(fVar9,fVar7);
  } while (param_3 != local_5c);
  return 1.0 / fVar9;
}

