// rea decompile_all
// name: FUN_003a7648
// address: 0x3a7648
// body: available
// range: 0x3a7648-0x3a783d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003a7648(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  undefined1 local_60;
  undefined1 local_5f;
  
  iVar6 = *(int *)(param_1 + 0x1c8);
  if (iVar6 != 0) {
    local_5f = (undefined1)iVar6;
    local_60 = (undefined1)((uint)iVar6 >> 8);
    local_68 = (undefined1)((uint)param_2 >> 0x18);
    local_67 = (undefined1)((uint)param_2 >> 0x10);
    local_66 = (undefined1)((uint)param_2 >> 8);
    local_62 = (undefined1)((uint)iVar6 >> 0x18);
    local_61 = (undefined1)((uint)iVar6 >> 0x10);
    local_63 = 0x20;
    local_65 = (undefined1)param_2;
    local_64 = 0x3a;
    FUN_00393a30(&local_68,0x40,10," using zstream");
    FUN_00393b74(param_1,&local_68);
    if (*(int *)(param_1 + 0x1c8) == 0x49444154) {
      *(char **)(param_1 + 0x1e4) = "in use by IDAT";
      return -2;
    }
    *(undefined4 *)(param_1 + 0x1c8) = 0;
  }
  if (param_2 == 0x49444154) {
    uVar5 = *(uint *)(param_1 + 0x1c0);
    iVar6 = *(int *)(param_1 + 0x20c);
    iVar8 = *(int *)(param_1 + 0x210);
    uVar10 = *(uint *)(param_1 + 0x214);
    iVar9 = *(int *)(param_1 + 0x218);
    if ((int)(uVar5 << 0x1f) < 0) {
      uVar7 = *(uint *)(param_1 + 0x21c);
    }
    else {
      uVar7 = (uint)(*(char *)(param_1 + 0x29e) != '\b');
    }
  }
  else {
    iVar9 = *(int *)(param_1 + 0x22c);
    iVar6 = *(int *)(param_1 + 0x220);
    iVar8 = *(int *)(param_1 + 0x224);
    uVar10 = *(uint *)(param_1 + 0x228);
    uVar7 = *(uint *)(param_1 + 0x230);
    uVar5 = *(uint *)(param_1 + 0x1c0);
  }
  if (param_3 < 0x4001) {
    uVar4 = 1 << (uVar10 - 1 & 0xff);
    uVar2 = uVar10 - 1;
    for (; uVar1 = uVar2, param_3 + 0x106 <= uVar4; uVar4 = uVar4 >> 1) {
      uVar2 = uVar1 - 1;
      uVar10 = uVar1;
    }
  }
  if ((uVar5 & 2) == 0) {
    *(undefined4 *)(param_1 + 0x1cc) = 0;
    *(undefined4 *)(param_1 + 0x1d0) = 0;
    *(undefined4 *)(param_1 + 0x1d8) = 0;
    *(undefined4 *)(param_1 + 0x1dc) = 0;
  }
  else {
    if ((((iVar6 == *(int *)(param_1 + 0x234)) && (iVar8 == *(int *)(param_1 + 0x238))) &&
        (uVar10 == *(uint *)(param_1 + 0x23c))) &&
       ((iVar9 == *(int *)(param_1 + 0x240) && (uVar7 == *(uint *)(param_1 + 0x244))))) {
      *(undefined4 *)(param_1 + 0x1cc) = 0;
      *(undefined4 *)(param_1 + 0x1d0) = 0;
      *(undefined4 *)(param_1 + 0x1d8) = 0;
      *(undefined4 *)(param_1 + 0x1dc) = 0;
      iVar6 = FUN_003acce8(param_1 + 0x1cc);
      if (iVar6 != 0) goto LAB_003a7778;
      goto LAB_003a76f2;
    }
    iVar3 = FUN_003adf34(param_1 + 0x1cc);
    if (iVar3 != 0) {
      FUN_00393b74(param_1,"deflateEnd failed (ignored)");
    }
    *(undefined4 *)(param_1 + 0x1cc) = 0;
    *(undefined4 *)(param_1 + 0x1d0) = 0;
    *(undefined4 *)(param_1 + 0x1d8) = 0;
    *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) & 0xfffffffd;
    *(undefined4 *)(param_1 + 0x1dc) = 0;
  }
  iVar6 = FUN_003adfcc(param_1 + 0x1cc,iVar6,iVar8,uVar10,iVar9,uVar7,"1.2.8",0x38);
  if (iVar6 != 0) {
LAB_003a7778:
    FUN_00390628(param_1,iVar6);
    return iVar6;
  }
  *(uint *)(param_1 + 0x1c0) = *(uint *)(param_1 + 0x1c0) | 2;
LAB_003a76f2:
  *(int *)(param_1 + 0x1c8) = param_2;
  return 0;
}

