// rea decompile_all
// name: FUN_0026c314
// address: 0x26c314
// body: available
// range: 0x26c314-0x26c41b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026c314(undefined4 param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  void *__src;
  void *__src_00;
  undefined4 uVar4;
  void *__dest;
  int iVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  undefined8 uVar9;
  uint local_1040;
  uint local_103c;
  undefined1 auStack_1038 [4116];
  
  __src = (void *)FUN_00265be8(param_1,1,&local_1040);
  lVar8 = FUN_00265cfc(param_1,2);
  iVar5 = (int)((ulonglong)lVar8 >> 0x20);
  iVar7 = (int)lVar8;
  __src_00 = (void *)FUN_00265c10(param_1,3,"",&local_103c);
  uVar3 = local_103c;
  uVar2 = local_1040;
  if (iVar5 < (int)(uint)(iVar7 == 0)) {
    FUN_0025a8a4(param_1,"");
    uVar4 = 1;
  }
  else {
    uVar6 = local_1040 + local_103c;
    if (!CARRY4(local_1040,local_103c)) {
      uVar9 = __aeabi_ldivmod(0x7fffffff,0,iVar7,iVar5);
      if ((int)(uint)((uint)uVar9 < uVar6) <= (int)((ulonglong)uVar9 >> 0x20)) {
        iVar7 = uVar3 * (iVar7 + -1) + uVar2 * iVar7;
        __dest = (void *)FUN_00265790(param_1,auStack_1038,iVar7);
        while( true ) {
          lVar1 = lVar8 + -1;
          if ((int)lVar8 == 1 && (int)((ulonglong)lVar8 >> 0x20) + -1 + (uint)((int)lVar8 != 0) == 0
             ) break;
          memcpy(__dest,__src,local_1040);
          __dest = (void *)((int)__dest + local_1040);
          lVar8 = lVar8 + -1;
          if (local_103c != 0) {
            memcpy(__dest,__src_00,local_103c);
            __dest = (void *)((int)__dest + local_103c);
            lVar8 = lVar1;
          }
        }
        memcpy(__dest,__src,local_1040);
        FUN_0026570c(auStack_1038,iVar7);
        return 1;
      }
    }
    uVar4 = FUN_0026506c(param_1,"resulting string too large");
  }
  return uVar4;
}

