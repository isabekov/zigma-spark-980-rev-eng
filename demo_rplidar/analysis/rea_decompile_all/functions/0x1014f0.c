// rea decompile_all
// name: FUN_001014f0
// address: 0x1014f0
// body: available
// range: 0x1014f0-0x101611 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001014f0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__src;
  void *__src_00;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_1ac [96];
  int local_4;
  
  iVar5 = (param_3 + -1) / 2;
  iVar7 = param_2;
  local_4 = param_4;
  if (param_2 < iVar5) {
    do {
      iVar2 = (iVar7 + 1) * 2;
      iVar6 = iVar2 + -1;
      iVar4 = (iVar7 + 1) * 0x2f8;
      iVar1 = iVar6 * 0x17c;
      iVar9 = *(int *)(param_1 + iVar4);
      iVar3 = iVar7 * 0x17c;
      iVar8 = *(int *)(param_1 + iVar1);
      if (iVar9 < iVar8) {
        iVar4 = iVar1;
      }
      __src = (void *)(iVar4 + param_1);
      iVar7 = iVar6;
      if (iVar8 <= iVar9) {
        iVar7 = iVar2;
      }
      memcpy((void *)(iVar3 + param_1),__src,0x17c);
    } while (iVar7 < iVar5);
    __src_00 = __src;
    if (-1 < param_3 << 0x1f) goto LAB_0010154e;
  }
  else {
    if (param_3 << 0x1f < 0) {
      __src_00 = (void *)(param_2 * 0x17c + param_1);
      memcpy(local_1ac,&local_4,0x17c);
      local_1ac[0] = local_4;
      goto LAB_001015b4;
    }
    __src = (void *)(param_2 * 0x17c + param_1);
LAB_0010154e:
    __src_00 = __src;
    if (iVar7 == (param_3 + -2) / 2) {
      iVar7 = iVar7 * 2 + 1;
      __src_00 = (void *)(iVar7 * 0x17c + param_1);
      memcpy(__src,__src_00,0x17c);
    }
  }
  memcpy(local_1ac,&local_4,0x17c);
  local_1ac[0] = local_4;
  if (param_2 < iVar7) {
    iVar5 = (iVar7 + -1) / 2;
    iVar3 = *(int *)(param_1 + iVar5 * 0x17c);
    while( true ) {
      iVar4 = iVar5;
      if (local_1ac[0] <= iVar3) break;
      __src_00 = (void *)(iVar4 * 0x17c + param_1);
      memcpy((void *)(iVar7 * 0x17c + param_1),__src_00,0x17c);
      if (iVar4 <= param_2) break;
      iVar5 = (iVar4 + -1) / 2;
      iVar3 = *(int *)(param_1 + iVar5 * 0x17c);
      iVar7 = iVar4;
    }
  }
LAB_001015b4:
  memcpy(__src_00,local_1ac,0x17c);
  return;
}

