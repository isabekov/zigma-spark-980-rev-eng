// rea decompile_all
// name: FUN_0026e718
// address: 0x26e718
// body: available
// range: 0x26e718-0x26e7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026e718(undefined4 param_1)

{
  ulonglong uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 local_103c;
  undefined1 auStack_1038 [4116];
  
  FUN_0026e358(param_1,1,5);
  uVar8 = FUN_00265db4(param_1,1);
  uVar2 = FUN_00265c10(param_1,2,"",&local_103c);
  lVar9 = FUN_00265d58(param_1,3,1,0);
  iVar4 = (int)((ulonglong)lVar9 >> 0x20);
  lVar10 = FUN_00265d58(param_1,4,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  iVar5 = (int)((ulonglong)lVar10 >> 0x20);
  uVar3 = (uint)lVar10;
  FUN_00265774(param_1,auStack_1038);
  bVar7 = (uint)lVar9 < uVar3;
  if ((int)((iVar4 - iVar5) - (uint)bVar7) < 0 ==
      (SBORROW4(iVar4,iVar5) != SBORROW4(iVar4 - iVar5,(uint)bVar7))) {
    if (lVar9 != lVar10) goto LAB_0026e7b0;
  }
  else {
    do {
      uVar1 = (ulonglong)lVar9 >> 0x20;
      uVar6 = (undefined4)lVar9;
      lVar9 = lVar9 + 1;
      FUN_0026e308(param_1,auStack_1038,uVar6,(int)uVar1);
      FUN_00265688(auStack_1038,uVar2,local_103c);
    } while (lVar10 != lVar9);
  }
  FUN_0026e308(param_1,auStack_1038,uVar3,iVar5);
LAB_0026e7b0:
  FUN_002656c8(auStack_1038);
  return 1;
}

