// rea decompile_all
// name: FUN_000ed9c8
// address: 0xed9c8
// body: available
// range: 0xed9c8-0xeda77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_000ed9c8(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined1 auStack_90 [32];
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  double local_60;
  undefined4 local_3c;
  
  dVar6 = *(double *)(param_3 + 0xc);
  dVar5 = *(double *)(param_3 + 10);
  dVar8 = *(double *)(param_3 + 8) * 0.0;
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  dVar7 = dVar5 * 0.0 - dVar6 * 0.0;
  dVar9 = dVar6 - dVar8;
  dVar8 = dVar8 - dVar5;
  dVar9 = dVar9 + dVar9;
  dVar8 = dVar8 + dVar8;
  dVar7 = dVar7 + dVar7;
  local_3c = param_4;
  local_60 = atan2((dVar7 * dVar6 - *(double *)(param_3 + 8) * dVar8) +
                   *(double *)(param_3 + 0xe) * dVar9 + 0.0,
                   (dVar5 * dVar8 - dVar6 * dVar9) + *(double *)(param_3 + 0xe) * dVar7 + 1.0);
  local_70 = uVar1;
  uStack_6c = uVar2;
  local_68 = uVar3;
  uStack_64 = uVar4;
  FUN_000ed718(auStack_90,param_2,&local_70,local_3c);
  FUN_000ed960(param_1,auStack_90);
  return param_1;
}

