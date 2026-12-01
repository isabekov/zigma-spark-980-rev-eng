// rea decompile_all
// name: FUN_003a9864
// address: 0x3a9864
// body: available
// range: 0x3a9864-0x3a996b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a9864(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (int)(short)(ushort)*(byte *)(param_1 + 0x2a4) *
          (int)(short)(ushort)*(byte *)(param_1 + 0x2a1);
  *(char *)(param_1 + 0x2a6) = (char)uVar3;
  uVar4 = uVar3;
  if (7 < uVar3) {
    uVar4 = uVar3 >> 3;
  }
  uVar4 = uVar4 * *(int *)(param_1 + 0x248);
  if (uVar3 < 8) {
    uVar4 = uVar4 + 7 >> 3;
  }
  *(undefined1 *)(param_1 + 0x2a7) = *(undefined1 *)(param_1 + 0x2a2);
  puVar1 = (undefined1 *)
           FUN_00394e7c(param_1,uVar4 + 1,*(undefined1 *)(param_1 + 0x2a2),uVar3,param_4);
  uVar3 = (uint)*(byte *)(param_1 + 0x29e);
  *puVar1 = 0;
  *(undefined1 **)(param_1 + 0x26c) = puVar1;
  if ((int)(uVar3 << 0x1b) < 0) {
    puVar1 = (undefined1 *)
             FUN_00394e7c(param_1,*(int *)(param_1 + 600) + 1,uVar3 << 0x1b,uVar3,param_4);
    uVar3 = (uint)*(byte *)(param_1 + 0x29e);
    *(undefined1 **)(param_1 + 0x270) = puVar1;
    *puVar1 = 1;
  }
  if ((uVar3 & 0xe0) != 0) {
    uVar2 = FUN_00394e9c(param_1,uVar4 + 1);
    uVar4 = (uint)*(byte *)(param_1 + 0x29e);
    *(undefined4 *)(param_1 + 0x268) = uVar2;
    uVar2 = extraout_r2;
    if ((int)(uVar4 << 0x1a) < 0) {
      puVar1 = (undefined1 *)FUN_00394e7c(param_1,*(int *)(param_1 + 600) + 1);
      uVar2 = 2;
      uVar4 = (uint)*(byte *)(param_1 + 0x29e);
      *(undefined1 **)(param_1 + 0x274) = puVar1;
      *puVar1 = 2;
    }
    if ((int)(uVar4 << 0x19) < 0) {
      puVar1 = (undefined1 *)FUN_00394e7c(param_1,*(int *)(param_1 + 600) + 1,uVar2,uVar4,param_4);
      uVar4 = (uint)*(byte *)(param_1 + 0x29e);
      *(undefined1 **)(param_1 + 0x278) = puVar1;
      *puVar1 = 3;
    }
    if ((int)(uVar4 << 0x18) < 0) {
      puVar1 = (undefined1 *)FUN_00394e7c(param_1,*(int *)(param_1 + 600) + 1);
      *(undefined1 **)(param_1 + 0x27c) = puVar1;
      *puVar1 = 4;
    }
  }
  if ((*(char *)(param_1 + 0x29c) == '\0') || (*(int *)(param_1 + 0x1c4) << 0x1e < 0)) {
    *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_1 + 0x24c);
    *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(param_1 + 0x248);
    return;
  }
  *(uint *)(param_1 + 0x250) = *(int *)(param_1 + 0x24c) + 7U >> 3;
  *(uint *)(param_1 + 0x254) = *(int *)(param_1 + 0x248) + 7U >> 3;
  return;
}

