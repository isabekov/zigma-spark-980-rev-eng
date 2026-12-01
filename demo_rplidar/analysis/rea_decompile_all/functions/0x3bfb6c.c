// rea decompile_all
// name: FUN_003bfb6c
// address: 0x3bfb6c
// body: available
// range: 0x3bfb6c-0x3bfcd1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003bfb6c(int param_1,int *param_2,uint param_3,uint param_4,code *param_5,undefined4 param_6
                )

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  int local_58 [2];
  int local_50;
  undefined4 uStack_4c;
  char *local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  code *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar3 = param_2[2];
  if (param_4 != 0 || uVar3 <= param_3) {
    uVar4 = param_3 - uVar3;
    if (param_4 == param_3 < uVar3 && uVar4 < (uint)param_2[1]) {
      local_3c = param_2[1] - uVar4;
      local_40 = uVar4 + *param_2;
      local_44 = *(undefined4 *)(param_1 + 0x10);
      local_38 = *(undefined4 *)(param_1 + 0x30);
      uVar3 = 0;
      local_34 = param_5;
      local_48 = ".debug_info";
      local_30 = param_6;
      local_2c = 0;
      lVar6 = FUN_003bf6b0(&local_48);
      if (lVar6 == 0) {
        iVar5 = 0;
        FUN_003bf244(&local_48,"invalid abstract origin or specification");
      }
      else {
        iVar1 = FUN_003bf0d0(param_2 + 10,param_5,(int)lVar6,(int)((ulonglong)lVar6 >> 0x20),param_5
                             ,param_6);
        if (iVar1 == 0) {
          iVar5 = 0;
        }
        else if (*(int *)(iVar1 + 0x10) == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = 0;
          do {
            iVar2 = FUN_003bf8ac(*(undefined4 *)(*(int *)(iVar1 + 0x14) + uVar3 * 8 + 4),&local_48,
                                 param_2[4],param_2[3],param_2[5],*(undefined4 *)(param_1 + 0x28),
                                 *(undefined4 *)(param_1 + 0x2c),local_58);
            if (iVar2 == 0) {
              return 0;
            }
            uVar4 = *(uint *)(*(int *)(iVar1 + 0x14) + uVar3 * 8);
            if (uVar4 == 0x47) {
              if ((((*(int *)(uVar3 * 8 + *(int *)(iVar1 + 0x14) + 4) - 0x10U & 0xffffffef) != 0) &&
                  (local_58[0] == 4 || local_58[0] == 1)) &&
                 (iVar2 = FUN_003bfb6c(param_1,param_2,local_50,uStack_4c,param_5,param_6),
                 iVar2 != 0)) {
                iVar5 = iVar2;
              }
            }
            else if (uVar4 < 0x48) {
              if ((uVar4 == 3) && (local_58[0] == 3)) {
                iVar5 = local_50;
              }
            }
            else if (((uVar4 == 0x6e) || (uVar4 == 0x2007)) && (local_58[0] == 3)) {
              return local_50;
            }
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(iVar1 + 0x10));
        }
      }
      return iVar5;
    }
  }
  (*param_5)(param_6,"abstract origin or specification out of range");
  return 0;
}

