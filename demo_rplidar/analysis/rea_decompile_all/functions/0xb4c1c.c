// rea decompile_all
// name: FUN_000b4c1c
// address: 0xb4c1c
// body: available
// range: 0xb4c1c-0xb4e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b4c1c(int param_1,int param_2)

{
  ostream *poVar1;
  undefined4 uVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void **ppvVar6;
  void *pvVar7;
  void *pvVar8;
  int iVar9;
  bool bVar10;
  void *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  void *local_a0;
  void *local_94;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  void *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  void *local_64;
  void *local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  int local_50;
  undefined1 *local_4c;
  undefined1 *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  FUN_0024f8a8(auStack_58,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x6ef);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_58);
  std::operator<<(poVar1,"Relocation::GetCleanInfo");
  FUN_0024ff84(auStack_58);
  FUN_000294b0((pthread_mutex_t *)(param_1 + 0x554));
  uVar2 = FUN_0002a36c();
  FUN_0007e83c(uVar2,param_2);
  FUN_000a8cd8(&local_84);
  *(undefined4 *)(param_2 + 0xa0) = local_84;
  pvVar3 = *(void **)(param_2 + 0xb4);
  *(undefined4 *)(param_2 + 0xa8) = local_7c;
  *(undefined4 *)(param_2 + 0xa4) = local_80;
  *(undefined4 *)(param_2 + 0xac) = local_78;
  *(undefined4 *)(param_2 + 0xb0) = uStack_74;
  *(undefined4 *)(param_2 + 0xbc) = local_68;
  *(void **)(param_2 + 0xb4) = local_70;
  *(undefined4 *)(param_2 + 0xb8) = local_6c;
  local_70 = (void *)0x0;
  local_6c = 0;
  local_68 = 0;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  pvVar4 = local_60;
  pvVar5 = local_64;
  pvVar8 = *(void **)(param_2 + 0xc0);
  pvVar7 = *(void **)(param_2 + 0xc4);
  bVar10 = pvVar8 != pvVar7;
  local_64 = (void *)0x0;
  local_60 = (void *)0x0;
  pvVar3 = (void *)0x0;
  if (bVar10) {
    pvVar3 = pvVar8;
  }
  *(void **)(param_2 + 0xc0) = pvVar5;
  *(void **)(param_2 + 0xc4) = pvVar4;
  *(undefined4 *)(param_2 + 200) = local_5c;
  local_5c = 0;
  while (bVar10) {
    if (*(void **)((int)pvVar3 + 0x18) != (void *)0x0) {
      operator_delete(*(void **)((int)pvVar3 + 0x18));
    }
    pvVar3 = (void *)((int)pvVar3 + 0x24);
    bVar10 = pvVar7 != pvVar3;
  }
  if (pvVar8 != (void *)0x0) {
    operator_delete(pvVar8);
  }
  pvVar3 = local_60;
  pvVar5 = local_64;
  if (local_64 != local_60) {
    do {
      if (*(void **)((int)pvVar5 + 0x18) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar5 + 0x18));
      }
      pvVar5 = (void *)((int)pvVar5 + 0x24);
    } while (pvVar3 != pvVar5);
    pvVar3 = local_64;
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  uVar2 = FUN_00029eac();
  ppvVar6 = &local_ac;
  FUN_0010ad7c(ppvVar6,uVar2);
  pvVar3 = *(void **)(param_2 + 0xfc);
  *(void **)(param_2 + 0xfc) = local_ac;
  *(undefined4 *)(param_2 + 0x100) = local_a8;
  local_ac = (void *)0x0;
  *(undefined4 *)(param_2 + 0x104) = local_a4;
  local_a8 = 0;
  local_a4 = 0;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  iVar9 = param_2 + 0x114;
  do {
    pvVar3 = *(void **)(iVar9 + -0xc);
    pvVar5 = ppvVar6[3];
    pvVar4 = ppvVar6[4];
    pvVar7 = ppvVar6[5];
    ppvVar6[3] = (void *)0x0;
    ppvVar6[4] = (void *)0x0;
    *(void **)(iVar9 + -0xc) = pvVar5;
    *(void **)(iVar9 + -8) = pvVar4;
    *(void **)(iVar9 + -4) = pvVar7;
    ppvVar6[5] = (void *)0x0;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    iVar9 = iVar9 + 0xc;
    ppvVar6 = ppvVar6 + 3;
  } while (param_2 + 300 != iVar9);
  *(undefined4 *)(param_2 + 0x120) = local_88;
  if (local_94 != (void *)0x0) {
    operator_delete(local_94);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete(local_a0);
  }
  if (local_ac != (void *)0x0) {
    operator_delete(local_ac);
  }
  FUN_00036570(auStack_58);
  FUN_0002f410(param_2 + 0xcc,*(undefined4 *)(param_2 + 0xd4));
  uVar2 = local_44;
  iVar9 = param_2 + 0xd0;
  *(undefined4 *)(param_2 + 0xd4) = 0;
  *(undefined4 *)(param_2 + 0xe0) = 0;
  *(int *)(param_2 + 0xd8) = iVar9;
  *(int *)(param_2 + 0xdc) = iVar9;
  if (local_50 != 0) {
    *(int *)(param_2 + 0xd4) = local_50;
    *(undefined1 **)(param_2 + 0xd8) = local_4c;
    *(undefined1 **)(param_2 + 0xdc) = local_48;
    *(int *)(local_50 + 4) = iVar9;
    local_50 = 0;
    local_44 = 0;
    local_4c = auStack_54;
    *(undefined4 *)(param_2 + 0xe0) = uVar2;
    local_48 = local_4c;
  }
  *(undefined4 *)(param_2 + 0xe4) = local_40;
  *(undefined4 *)(param_2 + 0xe8) = uStack_3c;
  *(undefined4 *)(param_2 + 0xec) = uStack_38;
  *(undefined4 *)(param_2 + 0xf0) = uStack_34;
  *(undefined4 *)(param_2 + 0xf4) = local_30;
  *(undefined4 *)(param_2 + 0xf8) = local_2c;
  FUN_0002f410(auStack_58,0);
  uVar2 = FUN_00029f14();
  FUN_001133ac(uVar2,param_2 + 0x124);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x554));
  return;
}

