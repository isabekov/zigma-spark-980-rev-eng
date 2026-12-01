// rea decompile_all
// name: FUN_000c9dfc
// address: 0xc9dfc
// body: available
// range: 0xc9dfc-0xc9f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000c9dfc(undefined4 *param_1,int *param_2)

{
  int iVar1;
  float *pfVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  piVar3 = (int *)0x0;
  iVar1 = *param_2;
  local_3c = 0;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  if (param_2[1] - iVar1 < 0x10) {
    local_38 = (int *)0x0;
    local_3c = 0;
  }
  else {
    do {
      pfVar2 = (float *)(iVar1 + (int)piVar3 * 0x10);
      local_30 = (int)piVar3;
      local_2c = hypotf(pfVar2[2] - *pfVar2,pfVar2[3] - pfVar2[1]);
      local_28 = atan2f(pfVar2[3] - pfVar2[1],pfVar2[2] - *pfVar2);
      fVar4 = pfVar2[1];
      fVar6 = *pfVar2;
      fVar7 = pfVar2[3] - fVar4;
      fVar8 = pfVar2[2] - fVar6;
      fVar5 = fVar7 * fVar7 + fVar8 * fVar8;
      if (fVar5 != 0.0) {
        fVar5 = ((0.0 - fVar4) * fVar7 + (0.0 - fVar6) * fVar8) / fVar5;
        if (1.0 < fVar5) {
          fVar5 = 1.0;
        }
        else if (fVar5 < 0.0) {
          fVar5 = 0.0;
        }
        fVar4 = fVar4 + fVar7 * fVar5;
        fVar6 = fVar6 + fVar8 * fVar5;
      }
      local_24 = hypotf(0.0 - fVar6,0.0 - fVar4);
      if (local_38 == local_34) {
        FUN_0009958c(&local_3c,&local_30);
      }
      else {
        if (local_38 != (int *)0x0) {
          *local_38 = local_30;
          local_38[1] = (int)local_2c;
          local_38[2] = (int)local_28;
          local_38[3] = (int)local_24;
        }
        local_38 = local_38 + 4;
      }
      iVar1 = *param_2;
      piVar3 = (int *)((int)piVar3 + 1);
    } while ((int)piVar3 < param_2[1] - iVar1 >> 4);
    piVar3 = local_34;
  }
  *param_1 = local_3c;
  param_1[1] = local_38;
  param_1[2] = piVar3;
  return param_1;
}

