// rea decompile_all
// name: FUN_0006e1e4
// address: 0x6e1e4
// body: available
// range: 0x6e1e4-0x6e36d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006e1e4(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int *local_2c;
  undefined *local_28;
  uint local_24;
  
  if (DAT_0048f264 != 0) {
    uVar3 = 0;
    uVar2 = DAT_0048f264;
    do {
      puVar1 = DAT_0048f1e4;
      local_28 = &DAT_0048f1e0;
      local_24 = uVar3;
      if (DAT_0048f1e4 == DAT_0048f1e8) {
        FUN_0006e0a4(&DAT_0048f1e0,&local_28);
        uVar2 = DAT_0048f264;
      }
      else {
        if (DAT_0048f1e4 != (undefined4 *)0x0) {
          *DAT_0048f1e4 = 0;
          local_2c = operator_new(0xc);
          local_2c[1] = (int)&DAT_0048f1e0;
          local_2c[2] = uVar3;
          *local_2c = (int)&DAT_00463fe4;
          std::thread::_M_start_thread(puVar1,&local_2c,pthread_create);
          if (local_2c != (int *)0x0) {
            (**(code **)(*local_2c + 4))();
          }
          uVar2 = DAT_0048f264;
        }
        DAT_0048f1e4 = DAT_0048f1e4 + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if (DAT_0048f1bc != 0) {
    uVar3 = 0;
    uVar2 = DAT_0048f1bc;
    do {
      puVar1 = DAT_0048f13c;
      local_28 = &DAT_0048f138;
      local_24 = uVar3;
      if (DAT_0048f13c == DAT_0048f140) {
        FUN_0006e0a4(&DAT_0048f138,&local_28);
        uVar2 = DAT_0048f1bc;
      }
      else {
        if (DAT_0048f13c != (undefined4 *)0x0) {
          *DAT_0048f13c = 0;
          local_2c = operator_new(0xc);
          local_2c[1] = (int)&DAT_0048f138;
          local_2c[2] = uVar3;
          *local_2c = (int)&DAT_00463fe4;
          std::thread::_M_start_thread(puVar1,&local_2c,pthread_create);
          if (local_2c != (int *)0x0) {
            (**(code **)(*local_2c + 4))();
          }
          uVar2 = DAT_0048f1bc;
        }
        DAT_0048f13c = DAT_0048f13c + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if (DAT_0048f324 != 0) {
    uVar3 = 0;
    uVar2 = DAT_0048f324;
    do {
      puVar1 = DAT_0048f2a4;
      local_28 = &DAT_0048f2a0;
      local_24 = uVar3;
      if (DAT_0048f2a4 == DAT_0048f2a8) {
        FUN_0006e0a4(&DAT_0048f2a0,&local_28);
        uVar2 = DAT_0048f324;
      }
      else {
        if (DAT_0048f2a4 != (undefined4 *)0x0) {
          *DAT_0048f2a4 = 0;
          local_2c = operator_new(0xc);
          local_2c[1] = (int)&DAT_0048f2a0;
          local_2c[2] = uVar3;
          *local_2c = (int)&DAT_00463fe4;
          std::thread::_M_start_thread(puVar1,&local_2c,pthread_create);
          if (local_2c != (int *)0x0) {
            (**(code **)(*local_2c + 4))();
          }
          uVar2 = DAT_0048f324;
        }
        DAT_0048f2a4 = DAT_0048f2a4 + 1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  FUN_001e9cb0();
  return;
}

