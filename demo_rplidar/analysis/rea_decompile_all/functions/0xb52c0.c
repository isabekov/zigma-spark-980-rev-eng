// rea decompile_all
// name: FUN_000b52c0
// address: 0xb52c0
// body: available
// range: 0xb52c0-0xb537f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b52c0(int param_1,int *param_2,int param_3)

{
  ostream *poVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  code *pcVar5;
  undefined1 auStack_38 [8];
  undefined4 local_30;
  
  FUN_0024f8a8(auStack_38,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x6f9);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_38);
  std::operator<<(poVar1,"Relocation::LoadCleanInfo");
  FUN_0024ff84(auStack_38);
  piVar2 = (int *)FUN_0002a36c();
  pcVar5 = *(code **)(*piVar2 + 0x1c);
  if (*(code **)(*param_2 + 0x28) == (code *)&LAB_000260b0_1) {
    piVar4 = (int *)param_2[0x70];
  }
  else {
    piVar4 = (int *)(**(code **)(*param_2 + 0x28))(param_2);
  }
  (**(code **)(*piVar4 + 0x4c))(auStack_38,piVar4,1);
  (*pcVar5)(piVar2,auStack_38);
  FUN_00032354(auStack_38,local_30);
  FUN_000294b0((pthread_mutex_t *)(param_1 + 0x554));
  uVar3 = FUN_0002a36c();
  FUN_0007e9c0(uVar3,param_3);
  FUN_000a95b8(param_3 + 0xa0);
  uVar3 = FUN_00029eac();
  FUN_00110864(uVar3,param_3 + 0xfc);
  FUN_00034374(param_3 + 0xcc);
  uVar3 = FUN_00029f14();
  FUN_001134f8(uVar3,param_3 + 0x124);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x554));
  return;
}

