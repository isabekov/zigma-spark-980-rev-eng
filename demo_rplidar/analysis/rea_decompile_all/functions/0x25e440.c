// rea decompile_all
// name: FUN_0025e440
// address: 0x25e440
// body: available
// range: 0x25e440-0x25e4db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x25e4bc to 0x25d5ec FUN_0025d5ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x25e4ce to 0x261010 FUN_00261010 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025e440(int param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 unaff_r4;
  int iVar3;
  undefined4 unaff_r5;
  int iVar4;
  uint uVar5;
  undefined4 unaff_r6;
  int iVar6;
  undefined4 unaff_lr;
  
  iVar4 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(iVar4 + 0xc);
  iVar6 = *(int *)(iVar4 + 0x74);
  if (iVar2 < 1) {
    iVar6 = 0;
  }
  else {
    iVar3 = iVar2 / 200 + 1;
    iVar2 = __aeabi_idiv(0x7fffffff,iVar6,iVar2 * 0x51eb851f);
    if (iVar3 < iVar2) {
      iVar6 = iVar6 * iVar3;
    }
    else {
      iVar6 = 0x7fffffff;
    }
  }
  if (*(char *)(iVar4 + 0x3f) == '\0') {
    FUN_00261010(iVar4,0xffffc180);
    return;
  }
  do {
    iVar2 = FUN_0025df34(param_1);
    iVar6 = iVar6 - iVar2;
    if (iVar6 < -0x63f) {
      if (*(char *)(iVar4 + 0x3d) != '\a') {
        iVar2 = __aeabi_idiv(iVar6,*(undefined4 *)(iVar4 + 0x74));
        FUN_00261010(iVar4,iVar2 * 200);
        FUN_0025d5ec(param_1);
        return;
      }
      break;
    }
  } while (*(char *)(iVar4 + 0x3d) != '\a');
  iVar3 = *(int *)(iVar4 + 0x70);
  lVar1 = (ulonglong)*(uint *)(iVar4 + 0x14) * 0x51eb851f;
  uVar5 = *(uint *)(iVar4 + 0x14) / 100;
  iVar6 = __aeabi_idiv(0x7fffffff,uVar5,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20),unaff_r4,unaff_r5
                       ,unaff_r6,unaff_lr);
  iVar2 = iVar3;
  if (iVar3 < iVar6) {
    iVar2 = uVar5 * iVar3;
  }
  if (iVar6 <= iVar3) {
    iVar2 = 0x7fffffff;
  }
  FUN_00261010(iVar4,(*(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc)) - iVar2);
  return;
}

