// rea decompile_all
// name: FUN_00104194
// address: 0x104194
// body: available
// range: 0x104194-0x104227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00104194(int param_1)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  iVar1 = FUN_0004badc("HOSLAM_ROOMS_DEBUG_MAP_IS_STABLE",0);
  if (iVar1 == 0) {
    return 0 < *(int *)(param_1 + 0x174);
  }
  FUN_001029e8((pthread_mutex_t *)(param_1 + 0x100));
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  if ((*(int *)(param_1 + 0xd8) == 0) ||
     (iVar1 = (**(code **)(param_1 + 0xdc))(param_1 + 0xd0,&local_5c), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    fVar3 = (float)FUN_00103ed8(param_1,&local_5c);
    bVar2 = 5.0 < fVar3;
  }
  FUN_0002aa44(&local_5c);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return bVar2;
}

