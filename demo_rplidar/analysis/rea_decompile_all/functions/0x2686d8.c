// rea decompile_all
// name: FUN_002686d8
// address: 0x2686d8
// body: available
// range: 0x2686d8-0x268861 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002686d8(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  char *__s;
  size_t sVar5;
  ushort **ppuVar6;
  byte *pbVar7;
  __int32_t **pp_Var8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  ushort *puVar14;
  int iVar15;
  byte *__s_00;
  uint uVar16;
  bool bVar17;
  ulonglong uVar18;
  int local_2c [2];
  
  iVar4 = FUN_0025a4b0(param_1,2);
  if (iVar4 < 1) {
    FUN_002655a8(param_1,1);
    iVar4 = FUN_0025a4b0(param_1,1);
    if (iVar4 == 3) {
      FUN_0025a3d0(param_1,1);
      return 1;
    }
    iVar4 = FUN_0025a6e4(param_1,1,local_2c);
    if ((iVar4 != 0) && (iVar4 = FUN_0025a63c(param_1,iVar4), iVar4 == local_2c[0] + 1)) {
      return 1;
    }
  }
  else {
    uVar18 = FUN_00265cfc(param_1,2);
    iVar4 = (int)uVar18;
    FUN_00265bc0(param_1,1,4);
    __s = (char *)FUN_0025a6e4(param_1,1,local_2c);
    if ((int)(uVar18 - 2 >> 0x20) != 0 || 0x22 < (uint)(uVar18 - 2)) {
      FUN_002650a4(param_1,2,"base out of range");
    }
    sVar5 = strspn(__s," \f\n\r\t\v");
    uVar13 = (uint)(byte)__s[sVar5];
    __s_00 = (byte *)(__s + sVar5);
    if (uVar13 == 0x2d) {
      uVar13 = (uint)__s_00[1];
      bVar17 = true;
      __s_00 = __s_00 + 1;
    }
    else if (uVar13 == 0x2b) {
      uVar13 = (uint)__s_00[1];
      __s_00 = __s_00 + 1;
      bVar17 = false;
    }
    else {
      bVar17 = false;
    }
    ppuVar6 = __ctype_b_loc();
    puVar14 = *ppuVar6;
    iVar15 = (int)(short)uVar13;
    uVar1 = puVar14[iVar15];
    uVar16 = (uint)uVar1;
    pbVar7 = (byte *)(uVar16 & 8);
    if ((uVar1 & 8) == 0) {
      uVar11 = 0;
      iVar12 = 0;
    }
    else {
      uVar11 = 0;
      iVar12 = 0;
      do {
        uVar10 = uVar13 - 0x30;
        if ((uVar16 & 0x800) == 0) {
          pp_Var8 = __ctype_toupper_loc();
          uVar10 = (*pp_Var8)[iVar15] - 0x37;
        }
        lVar3 = (uVar18 & 0xffffffff) * (ulonglong)uVar11;
        uVar9 = (uint)lVar3;
        if (iVar4 <= (int)uVar10) {
          uVar11 = 0;
          iVar12 = 0;
          pbVar7 = (byte *)0x0;
          goto LAB_002687c4;
        }
        __s_00 = __s_00 + 1;
        uVar13 = (uint)*__s_00;
        iVar2 = uVar11 * (iVar4 >> 0x1f);
        iVar15 = (int)(short)(ushort)*__s_00;
        uVar11 = uVar9 + uVar10;
        uVar1 = puVar14[iVar15];
        uVar16 = (uint)uVar1;
        iVar12 = (int)((ulonglong)lVar3 >> 0x20) + iVar2 + iVar4 * iVar12 +
                 ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar9,uVar10);
      } while ((uVar1 & 8) != 0);
      sVar5 = strspn((char *)__s_00," \f\n\r\t\v");
      pbVar7 = __s_00 + sVar5;
      if (bVar17) {
        bVar17 = uVar11 != 0;
        uVar11 = -uVar11;
        iVar12 = -iVar12 - (uint)bVar17;
      }
    }
LAB_002687c4:
    if (pbVar7 == (byte *)(__s + local_2c[0])) {
      FUN_0025a848(param_1,local_2c[0],uVar11,iVar12);
      return 1;
    }
  }
  FUN_0025a824(param_1);
  return 1;
}

