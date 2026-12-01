// rea decompile_all
// name: FUN_002181f8
// address: 0x2181f8
// body: available
// range: 0x2181f8-0x21826d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002181f8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int extraout_r1;
  int extraout_r1_00;
  int *unaff_r4;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_2c [2];
  
  local_2c[0] = param_2;
  piVar3 = (int *)FUN_002154ac(param_1 + 0x20,local_2c);
  iVar5 = piVar3[1];
  iVar1 = *piVar3;
  iVar2 = local_2c[0];
  do {
    if (iVar5 == iVar1) {
      return;
    }
    uVar4 = *(undefined4 *)(param_1 + 8);
    local_2c[0] = iVar2;
    __aeabi_uidivmod(iVar2,uVar4);
    piVar3 = *(int **)(*(int *)(param_1 + 4) + extraout_r1 * 4);
    if (piVar3 != (int *)0x0) {
      unaff_r4 = (int *)*piVar3;
      iVar6 = unaff_r4[2];
      do {
        if (iVar2 == iVar6) goto LAB_00218256;
        unaff_r4 = (int *)*unaff_r4;
        if (unaff_r4 == (int *)0x0) break;
        iVar6 = unaff_r4[2];
        __aeabi_uidivmod(iVar6,uVar4);
      } while (extraout_r1 == extraout_r1_00);
    }
    std::__throw_out_of_range("_Map_base::at");
LAB_00218256:
    FUN_00217428(unaff_r4 + 4,iVar1);
    iVar1 = iVar1 + 0x1c;
    iVar2 = local_2c[0];
  } while( true );
}

