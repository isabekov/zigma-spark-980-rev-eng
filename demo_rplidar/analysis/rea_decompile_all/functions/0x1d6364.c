// rea decompile_all
// name: FUN_001d6364
// address: 0x1d6364
// body: available
// range: 0x1d6364-0x1d650b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d6364(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int local_1c;
  
  FUN_001e9c92();
  DAT_005748a0 = FUN_001d6848(param_1);
  uVar1 = FUN_001d5a40();
  uVar5 = FUN_001d5a64();
  uVar2 = FUN_001d59f8();
  FUN_001f5fd0(uVar5,uVar1,uVar2);
  FUN_001f2e80();
  FUN_001f2328();
  FUN_001d5d40();
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004d2478);
  if (DAT_004d244c != '\0') {
    FUN_001d5c78(DAT_004d2474,&DAT_004d2450);
  }
  if (DAT_004d2444 != (int *)0x0) {
    if (*DAT_004d2444 == 0) {
      local_1c = 100;
    }
    else {
      local_1c = (*(code *)*DAT_004d2444)(DAT_004d2444);
    }
    if ((DAT_004d2444[7] == 0) || (iVar3 = (*(code *)DAT_004d2444[7])(DAT_004d2444), iVar3 == 0)) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    if (iVar3 != 0 || local_1c != 0) {
      FUN_001d59ac("rq ret=%d,%d,cur=0x%x,term=0x%x,next=0x%x",local_1c,iVar3,*DAT_004d2444,
                   DAT_004d2444[7],DAT_004d2444[10]);
      piVar4 = (int *)DAT_004d2444[10];
      if (piVar4 == (int *)0x0) {
        DAT_004d2448 = &DAT_004d2444;
      }
      FUN_001d5b3c(DAT_004d2444);
      DAT_004d2444 = piVar4;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004d2478);
  FUN_001fab7c();
  FUN_001f5040();
  FUN_001f5478();
  FUN_001d5fbc();
  FUN_001d5e34();
  FUN_001d5dd0();
  FUN_001d5ddc();
  FUN_001d5d98();
  FUN_001f8d48();
  FUN_001d6124();
  FUN_001f4c44();
  FUN_001d628c();
  FUN_001ea080(DAT_00470e6c,&DAT_00470e64,&DAT_00470e68);
  FUN_001d5ff8();
  FUN_001d60cc();
  return;
}

