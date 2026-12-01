// rea decompile_all
// name: FUN_00144738
// address: 0x144738
// body: available
// range: 0x144738-0x14486b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00144738(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  undefined4 local_2c;
  
  puVar5 = (undefined4 *)*param_3;
  puVar3 = (undefined4 *)param_3[1];
  if (puVar3 == puVar5) {
LAB_001447b6:
    if (puVar5 == (undefined4 *)param_3[2]) {
      FUN_00144484(param_3,param_2);
    }
    else {
      if (puVar5 != (undefined4 *)0x0) {
        uVar1 = param_2[1];
        uVar2 = param_2[2];
        uVar4 = param_2[3];
        *puVar5 = *param_2;
        puVar5[1] = uVar1;
        puVar5[2] = uVar2;
        puVar5[3] = uVar4;
        uVar1 = param_2[5];
        uVar2 = param_2[6];
        uVar4 = param_2[7];
        puVar5[4] = param_2[4];
        puVar5[5] = uVar1;
        puVar5[6] = uVar2;
        puVar5[7] = uVar4;
        uVar1 = param_2[9];
        puVar5[8] = param_2[8];
        puVar5[9] = uVar1;
      }
      param_3[1] = puVar5 + 10;
    }
  }
  else {
    fVar8 = (float)puVar3[-6];
    fVar6 = hypotf((float)puVar3[-8] - (float)param_2[2],(float)puVar3[-7] - (float)param_2[3]);
    fVar9 = (float)param_2[4];
    puVar5 = (undefined4 *)param_3[1];
    fVar8 = (fVar9 - fVar8) + 3.1415927;
    if (6.2831855 < fVar8) {
      fVar7 = floorf(fVar8 / 6.2831855);
      fVar8 = fVar8 - fVar7 * 6.2831855;
    }
    else if (fVar8 < 0.0) {
      fVar7 = floorf(-fVar8 / 6.2831855);
      fVar8 = fVar8 + (fVar7 + 1.0) * 6.2831855;
    }
    if (fVar6 <= 0.01) {
      if (ABS(fVar8 - 3.1415927) <= 0.05235988) goto LAB_001447b6;
    }
    puVar3 = *(undefined4 **)(param_1 + 0x1c);
    local_40 = puVar5[-10];
    uStack_3c = puVar5[-9];
    local_38 = param_2[2];
    local_34 = param_2[3];
    local_2c = 0;
    if (puVar3 != *(undefined4 **)(param_1 + 0x20)) {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = local_40;
        puVar3[1] = uStack_3c;
        puVar3[2] = local_38;
        puVar3[3] = local_34;
        puVar3[4] = fVar9;
        puVar3[5] = 0;
      }
      *(undefined4 **)(param_1 + 0x1c) = puVar3 + 6;
      return;
    }
    local_30 = fVar9;
    FUN_0014467c(param_1 + 0x18,&local_40);
  }
  return;
}

