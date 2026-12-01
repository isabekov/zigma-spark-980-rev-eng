// rea decompile_all
// name: FUN_00218a38
// address: 0x218a38
// body: available
// range: 0x218a38-0x218adb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00218a38(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int extraout_r1;
  int extraout_r1_00;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  
  uVar1 = std::_Hash_bytes(param_2,0xc,0xc70f6907);
  __aeabi_uidivmod(uVar1,param_1[1]);
  puVar5 = *(undefined4 **)(*param_1 + extraout_r1 * 4);
  if (puVar5 != (undefined4 *)0x0) {
    piVar6 = (int *)*puVar5;
    while( true ) {
      if (((*param_2 == piVar6[1]) && (param_2[1] == piVar6[2])) && (param_2[2] == piVar6[3])) {
        return piVar6 + 4;
      }
      if (*piVar6 == 0) break;
      iVar7 = param_1[1];
      uVar2 = std::_Hash_bytes((void *)(*piVar6 + 4),0xc,0xc70f6907);
      __aeabi_uidivmod(uVar2,iVar7);
      if (extraout_r1 != extraout_r1_00) break;
      piVar6 = (int *)*piVar6;
    }
  }
  puVar5 = operator_new(0x1c);
  iVar7 = *param_2;
  iVar3 = param_2[1];
  iVar4 = param_2[2];
  *puVar5 = 0;
  puVar5[1] = iVar7;
  puVar5[2] = iVar3;
  puVar5[3] = iVar4;
  puVar5[4] = 0;
  puVar5[5] = 0;
  puVar5[6] = 0;
  iVar7 = FUN_0021897c(param_1,extraout_r1,uVar1,puVar5);
  return (int *)(iVar7 + 0x10);
}

