// rea decompile_all
// name: FUN_00394974
// address: 0x394974
// body: available
// range: 0x394974-0x3949ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00394974(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,uint *param_5,
            uint *param_6,uint *param_7,uint *param_8,uint *param_9)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (((param_2 == (undefined4 *)0x0 || param_1 == 0) ||
      (param_4 == (undefined4 *)0x0 || param_3 == (undefined4 *)0x0)) ||
     (param_6 == (uint *)0x0 || param_5 == (uint *)0x0)) {
    return 0;
  }
  uVar6 = *param_2;
  uVar7 = param_2[1];
  bVar1 = *(byte *)(param_2 + 6);
  bVar2 = *(byte *)((int)param_2 + 0x19);
  *param_3 = uVar6;
  *param_4 = uVar7;
  bVar3 = *(byte *)((int)param_2 + 0x1a);
  *param_5 = (uint)bVar1;
  *param_6 = (uint)bVar2;
  if (param_8 != (uint *)0x0) {
    *param_8 = (uint)bVar3;
  }
  bVar5 = *(byte *)((int)param_2 + 0x1b);
  if (param_9 != (uint *)0x0) {
    *param_9 = (uint)bVar5;
  }
  bVar4 = *(byte *)(param_2 + 7);
  if (param_7 != (uint *)0x0) {
    *param_7 = (uint)bVar4;
  }
  FUN_00390afc(param_1,uVar6,uVar7,(uint)bVar1,(uint)bVar2,(uint)bVar4,(uint)bVar3,(uint)bVar5);
  return 1;
}

