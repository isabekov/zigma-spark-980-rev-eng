// rea decompile_all
// name: FUN_000f4024
// address: 0xf4024
// body: available
// range: 0xf4024-0xf4095 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000f4024(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar5 = FUN_000f3ab0();
  if (iVar5 == 0) {
    uVar6 = FUN_0019fcb0();
    uVar3 = DAT_00470cfc;
    uVar2 = DAT_00470cf8;
    uVar1 = DAT_00470cf4;
    iVar5 = (param_1 + -1) * 0x108;
    DAT_00470d0c = &LAB_000f3ae8_1;
    *(undefined4 *)(&DAT_004c0410 + iVar5) = DAT_00470cf0;
    *(undefined4 *)(&DAT_004c0414 + iVar5) = uVar1;
    *(undefined4 *)(&DAT_004c0418 + iVar5) = uVar2;
    *(undefined4 *)(&DAT_004c041c + iVar5) = uVar3;
    *(undefined4 *)(&DAT_004c040c + iVar5) = uVar6;
    puVar4 = DAT_00470d0c;
    uVar3 = DAT_00470d08;
    uVar2 = DAT_00470d04;
    uVar1 = DAT_00470d00;
    *(int *)(&DAT_004c0430 + iVar5) = param_1;
    *(undefined4 *)(&DAT_004c0420 + iVar5) = uVar1;
    *(undefined4 *)(&DAT_004c0424 + iVar5) = uVar2;
    *(undefined4 *)(&DAT_004c0428 + iVar5) = uVar3;
    *(undefined1 **)(&DAT_004c042c + iVar5) = puVar4;
    iVar5 = FUN_0019fd54(iVar5 + 0x4c0408);
    if (iVar5 == 0) {
      return uVar6;
    }
  }
  return 0xffffffff;
}

