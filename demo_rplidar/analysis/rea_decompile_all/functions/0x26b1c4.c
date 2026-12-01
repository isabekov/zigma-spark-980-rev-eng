// rea decompile_all
// name: FUN_0026b1c4
// address: 0x26b1c4
// body: available
// range: 0x26b1c4-0x26b2c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26b1fa to 0x26506c FUN_0026506c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026b1c4(undefined4 param_1)

{
  longlong lVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  double dVar7;
  double dVar8;
  longlong lVar9;
  longlong lVar10;
  
  lVar2 = random();
  dVar8 = (double)VectorSignedFixedToFloat(CONCAT44(lVar2,lVar2),0x20,0x1f);
  iVar3 = FUN_0025a3c0(param_1);
  if (iVar3 == 1) {
    lVar10 = FUN_00265cfc(param_1,1);
    lVar1 = 1;
    lVar9 = 1;
    if ((int)(uint)((int)lVar10 == 0) <= (int)((ulonglong)lVar10 >> 0x20)) goto LAB_0026b23a;
LAB_0026b290:
    FUN_002650a4(param_1,1,"interval is empty");
  }
  else {
    if (iVar3 != 2) {
      if (iVar3 == 0) {
        FUN_0025a834(SUB84(dVar8,0),param_1);
        return 1;
      }
      uVar4 = FUN_0026506c(param_1,"wrong number of arguments");
      return uVar4;
    }
    lVar9 = FUN_00265cfc(param_1,1);
    iVar3 = (int)((ulonglong)lVar9 >> 0x20);
    lVar10 = FUN_00265cfc(param_1,2);
    iVar5 = (int)((ulonglong)lVar10 >> 0x20);
    bVar6 = (uint)lVar10 < (uint)lVar9;
    if ((int)((iVar5 - iVar3) - (uint)bVar6) < 0 !=
        (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)bVar6))) goto LAB_0026b290;
  }
  iVar3 = (int)((ulonglong)lVar10 >> 0x20);
  lVar1 = lVar9;
  if ((lVar9 < 0) &&
     (iVar5 = (int)((ulonglong)(lVar9 + 0x7fffffffffffffff) >> 0x20),
     bVar6 = (uint)(lVar9 + 0x7fffffffffffffff) < (uint)lVar10,
     (int)((iVar5 - iVar3) - (uint)bVar6) < 0 !=
     (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)bVar6)))) {
    FUN_002650a4(param_1,1,"interval too large");
  }
LAB_0026b23a:
  dVar7 = (double)__aeabi_l2d((int)(lVar10 - lVar1),(int)((ulonglong)(lVar10 - lVar1) >> 0x20));
  dVar8 = (dVar7 + 1.0) * dVar8;
  lVar9 = __aeabi_d2lz(SUB84(dVar8,0),(int)((ulonglong)dVar8 >> 0x20));
  FUN_0025a848(param_1,(int)((ulonglong)lVar9 >> 0x20),(int)(lVar9 + lVar1),
               (int)((ulonglong)(lVar9 + lVar1) >> 0x20));
  return 1;
}

