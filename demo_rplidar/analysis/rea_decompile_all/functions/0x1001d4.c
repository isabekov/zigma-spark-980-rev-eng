// rea decompile_all
// name: FUN_001001d4
// address: 0x1001d4
// body: available
// range: 0x1001d4-0x1002e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001001d4(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  
  pfVar4 = (float *)param_1[0x3d];
  param_1[0x3e] = (int)pfVar4;
  if ((int *)*param_1 != (int *)param_1[1]) {
    piVar6 = (int *)*param_1;
    while( true ) {
      iVar5 = *piVar6;
      fVar8 = *(float *)(param_1[6] + iVar5 * 4);
      sincosf(fVar8,&local_7c,&local_80);
      fVar7 = (float)param_1[0x19];
      fVar10 = (float)param_1[0x18];
      fVar9 = *(float *)(iVar5 * 4 + param_1[0xf]);
      fVar1 = local_80 * local_80;
      fVar9 = fVar9 * fVar9;
      fVar2 = local_7c * local_7c;
      fVar3 = fVar9 * fVar10;
      local_78 = fVar7 * fVar1 + fVar3 * fVar2;
      fVar8 = sinf(fVar8 + fVar8);
      local_6c = fVar7 * fVar2 + fVar3 * fVar1;
      local_74 = fVar7 * fVar8 * 0.5 + -(fVar9 * fVar10) * fVar8 * 0.5;
      local_70 = local_74;
      if ((float *)param_1[0x3f] == pfVar4) {
        FUN_00100150(param_1 + 0x3d,&local_78);
      }
      else {
        if (pfVar4 != (float *)0x0) {
          *pfVar4 = local_78;
          pfVar4[1] = local_74;
          pfVar4[2] = local_74;
          pfVar4[3] = local_6c;
        }
        param_1[0x3e] = (int)(pfVar4 + 4);
      }
      if ((int *)param_1[1] == piVar6 + 1) break;
      pfVar4 = (float *)param_1[0x3e];
      piVar6 = piVar6 + 1;
    }
  }
  return;
}

