// rea decompile_all
// name: FUN_00164d54
// address: 0x164d54
// body: available
// range: 0x164d54-0x164ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00164d54(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  bool bVar8;
  int local_3c;
  int *local_38;
  int local_34;
  int local_30 [4];
  
  local_3c = 0x1d;
  local_38 = local_30;
  local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
  local_30[0] = local_3c;
  *local_38 = 0x7379732f;
  local_38[1] = 0x616c632f;
  local_38[2] = 0x672f7373;
  local_38[3] = 0x2f6f6970;
  local_38[4] = 0x6f697067;
  local_38[5] = 0x2f333631;
  *(char *)(local_38 + 7) = 'e';
  local_38[6] = 0x756c6176;
  local_34 = local_3c;
  *(char *)((int)local_38 + local_3c) = '\0';
  iVar1 = FUN_0004e134(&local_38);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  if (iVar1 == 0) {
    local_3c = 0x16;
    local_38 = local_30;
    local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
    local_30[0] = local_3c;
    *local_38 = 0x7379732f;
    local_38[1] = 0x616c632f;
    local_38[2] = 0x672f7373;
    local_38[4] = 0x6f707865;
    local_38[3] = 0x2f6f6970;
    *(undefined2 *)(local_38 + 5) = 0x7472;
    local_34 = local_3c;
    *(char *)((int)local_38 + local_3c) = '\0';
    FUN_0004bfec(&local_38,&DAT_003de6a4,3);
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
    local_3c = 0x21;
    local_38 = local_30;
    local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
    local_30[0] = local_3c;
    piVar4 = local_38;
    piVar6 = (int *)"/sys/class/gpio/gpio163/direction";
    do {
      piVar5 = piVar4 + 4;
      iVar1 = piVar6[1];
      iVar2 = piVar6[2];
      iVar3 = piVar6[3];
      bVar8 = piVar6 != (int *)0x3de6b8;
      *piVar4 = *piVar6;
      piVar4[1] = iVar1;
      piVar4[2] = iVar2;
      piVar4[3] = iVar3;
      piVar4 = piVar5;
      piVar6 = piVar6 + 4;
    } while (bVar8);
    *(char *)piVar5 = 'n';
    local_34 = local_3c;
    *(char *)((int)local_38 + local_3c) = '\0';
    FUN_0004bfec(&local_38,"out",3);
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
  }
  if (param_2 == 0) {
    pcVar7 = "0";
  }
  else {
    pcVar7 = "1";
  }
  local_3c = 0x1d;
  local_38 = local_30;
  local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
  local_30[0] = local_3c;
  *local_38 = 0x7379732f;
  local_38[1] = 0x616c632f;
  local_38[2] = 0x672f7373;
  local_38[3] = 0x2f6f6970;
  local_38[4] = 0x6f697067;
  local_38[5] = 0x2f333631;
  local_38[6] = 0x756c6176;
  *(char *)(local_38 + 7) = 'e';
  local_34 = local_3c;
  *(char *)((int)local_38 + local_3c) = '\0';
  FUN_0004bfec(&local_38,pcVar7,1);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  return;
}

