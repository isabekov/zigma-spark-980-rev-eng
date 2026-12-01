// rea decompile_all
// name: FUN_000f30dc
// address: 0xf30dc
// body: available
// range: 0xf30dc-0xf30e1 inclusive
// range: 0xf3534-0xf3615 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000f35ac) */
/* WARNING: Removing unreachable block (ram,0x000f35ee) */

void FUN_000f30dc(char *param_1,byte param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  byte local_39 [8];
  undefined1 local_31;
  undefined2 local_30;
  int iStack_2e;
  undefined2 uStack_2a;
  undefined4 local_28;
  undefined1 local_24;
  byte local_23;
  
  if (*param_1 != '\0') {
    iVar4 = (uint)*(byte *)(*(int *)(param_1 + 4) + (uint)param_2 * 8 + 5) * 4;
    uVar3 = (uint)*(byte *)(*(int *)(param_1 + 8) + (uint)param_2);
    local_39[0] = param_2;
    if ((*(int *)(param_1 + 0xc) == 1) && ((int)(uVar3 << 0x1e) < 0)) {
      local_31 = 0xa5;
      uVar1 = **(undefined1 **)(param_1 + 0x10);
      uVar2 = FUN_000f3a94(uVar1,iVar4 + 2);
      FUN_000f3a5c(uVar1,local_39,1);
      FUN_000f3a5c(uVar1,&local_31,1);
      FUN_000f3a5c(uVar1,param_3,iVar4);
      FUN_000f3a48(uVar1,uVar2);
      return;
    }
    if ((int)(uVar3 << 0x1c) < 0) {
      iStack_2e = iVar4 + 2;
      local_30 = 0x4d00;
      uStack_2a = 0;
      local_28 = 0;
      local_24 = 3;
      local_23 = param_2;
      FUN_0019fc40(&local_30,param_3,iVar4);
      FUN_000f2ed8(*(undefined4 *)(param_1 + 0x10),&local_30,param_3,iVar4);
    }
  }
  return;
}

