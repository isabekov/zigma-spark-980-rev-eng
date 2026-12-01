// rea decompile_all
// name: FUN_001495c4
// address: 0x1495c4
// body: available
// range: 0x1495c4-0x149705 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001495c4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  ostream *poVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [8];
  int *local_24;
  int *local_20;
  undefined4 local_1c;
  
  FUN_0004be44();
  bVar8 = *(char *)(param_1 + 0x2c) != '\0';
  if (bVar8) {
    uVar10 = 0;
    uVar11 = 0x3ecccccd;
    uVar9 = 0x3e3851ec;
  }
  else {
    uVar11 = 0x3e4ccccd;
    uVar10 = 0x3e19999a;
    uVar9 = 0x3dcccccd;
  }
  local_24 = (int *)0x0;
  local_20 = (int *)0x0;
  local_1c = 0;
  iVar1 = FUN_00148ba8(uVar9,uVar11,uVar10,param_1,param_2,!bVar8,&local_24,param_4);
  if (iVar1 == 0) {
    if ((*(char *)(param_1 + 0x2c) != '\0') &&
       (iVar1 = *(int *)(param_1 + 0x28), *(int *)(param_1 + 0x28) = iVar1 + -1, iVar1 < 1)) {
      *(undefined1 *)(param_1 + 0x2c) = 0;
      FUN_0024f8a8(auStack_2c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/noise_filter.cc",0x41)
      ;
      poVar2 = (ostream *)FUN_0024ffcc(auStack_2c);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"sunny off",9);
      FUN_0024ff84(auStack_2c);
    }
  }
  else {
    if (*(char *)(param_1 + 0x2c) == '\0') {
      FUN_0024f8a8(auStack_34,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/noise_filter.cc",0x3a)
      ;
      poVar2 = (ostream *)FUN_0024ffcc(auStack_34);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"sunny on",8);
      FUN_0024ff84(auStack_34);
    }
    *(undefined1 *)(param_1 + 0x2c) = 1;
    *(undefined4 *)(param_1 + 0x28) = 0x13;
  }
  FUN_0004be44();
  piVar7 = local_24;
  if (*(char *)(param_1 + 0x2c) != '\0') {
    for (; piVar7 != local_20; piVar7 = piVar7 + 3) {
      piVar3 = (int *)piVar7[1];
      piVar6 = (int *)*piVar7;
      while (piVar6 != piVar3) {
        piVar4 = piVar6 + 1;
        pfVar5 = (float *)(param_2 + *piVar6 * 4);
        piVar6 = piVar4;
        if (*pfVar5 < 1.0) {
          *pfVar5 = 0.0;
        }
      }
    }
    FUN_0004be44();
    FUN_00148718(param_1,param_2);
  }
  FUN_0004be44();
  piVar7 = local_20;
  piVar6 = local_24;
  if (local_24 != local_20) {
    do {
      if ((void *)*piVar6 != (void *)0x0) {
        operator_delete((void *)*piVar6);
      }
      piVar6 = piVar6 + 3;
    } while (piVar7 != piVar6);
    piVar7 = local_24;
  }
  if (piVar7 != (int *)0x0) {
    operator_delete(piVar7);
  }
  return;
}

