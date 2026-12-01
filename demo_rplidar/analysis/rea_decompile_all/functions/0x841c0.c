// rea decompile_all
// name: FUN_000841c0
// address: 0x841c0
// body: available
// range: 0x841c0-0x843c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_000841c0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  string *psVar5;
  void *pvVar6;
  uint in_fpscr;
  void *local_f0;
  void *local_ec;
  void *local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  void *local_d8;
  undefined4 *local_d4;
  undefined4 *local_d0;
  undefined1 *local_cc [2];
  undefined1 auStack_c4 [16];
  undefined1 *local_b4 [2];
  undefined1 auStack_ac [16];
  undefined1 *local_9c [2];
  undefined1 auStack_94 [16];
  undefined1 *local_84 [2];
  undefined1 auStack_7c [16];
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  
  if (param_1 != 0) {
    return false;
  }
  local_6c = param_1;
  local_68 = param_1;
  local_64 = param_1;
  local_60 = param_1;
  local_5c = param_1;
  local_58 = param_1;
  local_54 = param_1;
  local_50 = param_1;
  local_4c = param_1;
  piVar1 = (int *)FUN_0002a36c();
  (**(code **)(*piVar1 + 0x2c))(piVar1,&local_6c);
  uVar2 = FUN_00030b88();
  FUN_000b6208(&local_f0,uVar2);
  local_e4 = (void *)0x0;
  local_e0 = 0;
  local_dc = 0;
  iVar3 = FUN_0002a36c();
  FUN_000294b0((pthread_mutex_t *)(iVar3 + 0x1154));
  iVar4 = FUN_0002a36c();
  FUN_0007548c(&local_e4,iVar4 + 0x1148);
  iVar4 = FUN_0002a36c();
  FUN_0007548c(&local_e4,iVar4 + 0x114c);
  pthread_mutex_unlock((pthread_mutex_t *)(iVar3 + 0x1154));
  iVar3 = FUN_0004badc("HOSLAM_SAVE_REMOTE_CORNER_INFO",1);
  if (iVar3 != 0) {
    local_d8 = (void *)0x0;
    local_d4 = (undefined4 *)0x0;
    local_d0 = (undefined4 *)0x0;
    FUN_000347ac(&local_d8,local_e4);
    FUN_0007548c(&local_d8,(int)local_e4 + 4);
    local_84[0] = (undefined1 *)
                  VectorUnsignedToFloat
                            ((int)local_d4 - (int)local_d8 >> 2,(byte)(in_fpscr >> 0x16) & 3);
    FUN_0007546c(&local_d8,(string *)local_84);
    if ((local_ec != local_f0) && (((int)local_d4 - (int)local_d8 >> 2) + 3U < 9)) {
      iVar3 = (int)local_f0 + 4;
      pvVar6 = local_f0;
      do {
        if (local_d4 == local_d0) {
          FUN_000347ac(&local_d8,pvVar6);
          if (local_d4 != local_d0) goto LAB_000842d4;
LAB_0008430a:
          FUN_000347ac(&local_d8,iVar3);
        }
        else {
          HintPreloadData((int)pvVar6 + 0x20);
          if (local_d4 != (undefined4 *)0x0) {
            *local_d4 = *(undefined4 *)(iVar3 + -4);
          }
          local_d4 = local_d4 + 1;
          if (local_d4 == local_d0) goto LAB_0008430a;
LAB_000842d4:
          if (local_d4 != (undefined4 *)0x0) {
            *local_d4 = *(undefined4 *)((int)pvVar6 + 4);
          }
          local_d4 = local_d4 + 1;
        }
        pvVar6 = (void *)((int)pvVar6 + 8);
      } while ((local_ec != pvVar6) &&
              (iVar3 = iVar3 + 8, ((int)local_d4 - (int)local_d8 >> 2) + 3U < 9));
    }
    FUN_0004d808(local_cc);
    FUN_0004bec4(local_b4);
    FUN_0002c208(local_9c,local_cc,local_b4);
    psVar5 = (string *)std::__cxx11::string::append((char *)local_9c);
    std::__cxx11::string::string((string *)local_84,psVar5);
    iVar3 = FUN_0002a36c();
    FUN_0014dc64((string *)local_84,iVar3 + 0xe20,&local_d8);
    if (local_84[0] != auStack_7c) {
      operator_delete(local_84[0]);
    }
    if (local_9c[0] != auStack_94) {
      operator_delete(local_9c[0]);
    }
    if (local_b4[0] != auStack_ac) {
      operator_delete(local_b4[0]);
    }
    if (local_cc[0] != auStack_c4) {
      operator_delete(local_cc[0]);
    }
    if (local_d8 != (void *)0x0) {
      operator_delete(local_d8);
    }
  }
  uVar2 = FUN_0002a36c();
  iVar3 = FUN_00083808(uVar2,&local_6c,&local_e4,&local_f0,param_3,0);
  if (local_e4 != (void *)0x0) {
    operator_delete(local_e4);
  }
  if (local_f0 != (void *)0x0) {
    operator_delete(local_f0);
  }
  FUN_0002aa44(&local_6c);
  return iVar3 == 0;
}

