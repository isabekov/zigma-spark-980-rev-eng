// rea decompile_all
// name: FUN_00133110
// address: 0x133110
// body: available
// range: 0x133110-0x133245 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00133110(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_88 [20];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (*(int *)(param_2 + 0x10) != 0) {
    FUN_0028297c(auStack_88);
    iVar1 = FUN_00297fdc(auStack_88);
    if (iVar1 != 0) {
      local_60 = 0x42ff0000;
      local_38 = &local_58;
      local_34 = &local_30;
      local_2c = 0;
      local_30 = 0;
      local_54 = 0;
      local_58 = 0;
      local_5c = 0;
      local_40 = 0;
      local_44 = 0;
      local_48 = 0;
      local_50 = 0;
      local_4c = 0;
      local_3c = 0;
      FUN_002829f4(&local_74,&local_60);
      FUN_0029c588(param_2,&local_74);
      FUN_00132f24(&local_74,&local_60);
      if (local_50 != 0) {
        if (local_5c < 3) {
          iVar1 = local_54 * local_58;
        }
        else {
          if (local_5c < 9) {
            iVar1 = 1;
            iVar2 = 0;
          }
          else {
            iVar1 = 1;
            iVar2 = 0;
            piVar3 = local_38 + 0x1d;
            do {
              iVar2 = iVar2 + 8;
              HintPreloadData(piVar3);
              iVar1 = piVar3[-0x16] *
                      piVar3[-0x17] *
                      piVar3[-0x18] *
                      piVar3[-0x19] * piVar3[-0x1a] * piVar3[-0x1b] * piVar3[-0x1d] * piVar3[-0x1c]
                      * iVar1;
              piVar3 = piVar3 + 8;
            } while (iVar2 != (local_5c - 9U & 0xfffffff8) + 8);
          }
          piVar3 = local_38 + iVar2;
          do {
            iVar2 = iVar2 + 1;
            iVar1 = *piVar3 * iVar1;
            piVar3 = piVar3 + 1;
          } while (iVar2 < local_5c);
        }
        if (iVar1 != 0) {
          FUN_00060490(&local_60);
        }
      }
      *param_1 = local_74;
      param_1[1] = local_70;
      param_1[2] = local_6c;
      FUN_00050150(&local_60);
      return param_1;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}

