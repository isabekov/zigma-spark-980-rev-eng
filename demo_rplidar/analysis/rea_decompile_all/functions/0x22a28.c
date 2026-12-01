// rea decompile_all
// name: FUN_00022a28
// address: 0x22a28
// body: available
// range: 0x22a28-0x22e65 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00022a28(char param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  char local_49;
  float local_44;
  float local_40;
  float local_3c;
  int local_38;
  undefined4 local_34;
  char local_2f;
  char local_2e;
  char local_2d;
  int local_2c;
  char local_26;
  char local_25;
  undefined4 local_24;
  
  local_24 = 1;
  local_2c = thunk_FUN_001c8370();
  local_25 = '\0';
  iVar2 = thunk_FUN_001eb01e(0,0);
  local_2d = iVar2 != 0;
  iVar2 = thunk_FUN_001eb01e(1,0);
  local_2e = iVar2 != 0;
  iVar2 = thunk_FUN_001e86e0();
  if ((iVar2 == 4) || (((local_2c == 9 && (local_2d != '\0')) && (local_2e != '\0')))) {
    bVar7 = true;
  }
  else {
    bVar7 = false;
  }
  local_49 = param_1;
  if (bVar7) {
    local_49 = '\0';
  }
  iVar2 = thunk_FUN_001c9c90();
  if (iVar2 != 0) {
    thunk_FUN_001cf5b4(0xd);
    thunk_FUN_001cf20c();
    return 5;
  }
  if (local_2c == 8) {
    thunk_FUN_001e87f8();
    thunk_FUN_001eb01e(0x22,1);
    DAT_00474c6c = 0;
    *DAT_00474c68 = 9;
    return local_24;
  }
  if (local_2c == 0xd) {
    thunk_FUN_001eb01e(0x22,1);
    *DAT_00474c68 = 10;
    return local_24;
  }
  iVar2 = thunk_FUN_001eb01e(0x3a,0);
  local_2f = iVar2 != 0;
  uVar3 = thunk_FUN_001e86e0();
  uVar4 = thunk_FUN_001e837c();
  uVar5 = thunk_FUN_001e8398();
  iVar2 = local_2c;
  uVar6 = thunk_FUN_001e83b4();
  FUN_00025ffc("if goto: %d,%d,%d,%d,%d,%d,%d\n",uVar3,local_49,uVar4,uVar5,iVar2,uVar6,local_2f);
  iVar2 = thunk_FUN_001e86e0();
  if (((iVar2 != 3) && (local_49 != '\0')) &&
     ((iVar2 = thunk_FUN_001e837c(), iVar2 != 0 && (iVar2 = thunk_FUN_001e8398(), iVar2 == local_2c)
      ))) {
    uVar3 = thunk_FUN_001e83b4();
    iVar2 = FUN_000229fc(uVar3);
    if ((iVar2 != 0) && (local_2f != '\0')) {
      bVar7 = true;
      goto LAB_00022ba0;
    }
  }
  bVar7 = false;
LAB_00022ba0:
  if (bVar7) {
    thunk_FUN_001e86fc(&local_44);
    thunk_FUN_001cf420(0);
    FUN_00025ffc("relocation: goto %f,%f\n","relocation: goto %f,%f\n",SUB84((double)local_44,0),
                 (int)((ulonglong)(double)local_44 >> 0x20),(double)local_40);
    local_34 = 0x4244;
    local_38 = FUN_00025c2c(&local_44,0x22939,&local_44,3,0x4244);
    FUN_00025ffc("  result=%d\n",local_38);
    thunk_FUN_001cf420(1);
    if (local_38 == 0) {
      FUN_00025ffc("relocation: turn to %d\n",(int)(longlong)((local_3c * 180.0) / 3.1415927));
      thunk_FUN_001cef64(local_3c);
      thunk_FUN_001e8720();
      thunk_FUN_001cb4b0(0);
      thunk_FUN_001cf030();
    }
    else {
      FUN_00025ffc("relocation goto breakpoint failed\n");
      if (local_2c == 0xc) {
        thunk_FUN_001cf5b4(0x16);
        FUN_00025ffc("relocation goto clean rects failed\n");
        *DAT_00474c68 = 0;
        local_25 = '\x01';
      }
      else {
        *DAT_00474c68 = 9;
      }
    }
  }
  else {
    if ((((local_49 == '\x01') && (cVar1 = FUN_000229fc(*DAT_00474c68), cVar1 == '\x01')) &&
        (iVar2 = thunk_FUN_001c8388(), iVar2 == 0x1a)) &&
       (iVar2 = thunk_FUN_001c83a0(), iVar2 == local_2c)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      if ((local_2c == 0xc) || (local_2c == 0xb)) {
        local_26 = '\0';
        iVar2 = thunk_FUN_001e86e0();
        if (iVar2 == 2) {
          local_26 = '\x01';
          if (local_2c == 0xc) {
            *DAT_00474c68 = 3;
          }
          else if (local_2c == 0xb) {
            iVar2 = thunk_FUN_001eb01e(0x17,0);
            if (iVar2 == 0) {
              *DAT_00474c68 = 9;
            }
            else {
              local_26 = '\0';
            }
          }
          if (local_26 != '\0') {
            local_24 = 3;
            *(undefined1 *)(DAT_00474c68 + 0x1f) = 1;
          }
          DAT_00474c68[0x1d] = 0;
          DAT_00474c68[0x21] = 1;
        }
        FUN_00025ffc("_result=%d\n",local_26);
        if (local_26 != '\x01') {
          *DAT_00474c68 = 9;
          DAT_00474c68[0x1d] = 0x6c;
          local_25 = '\x01';
        }
      }
      else {
        *DAT_00474c68 = 9;
      }
      DAT_00474c70 = 0;
      thunk_FUN_001eaeb6();
    }
    else {
      FUN_00025ffc("clean %d resume\n",local_2c);
      iVar2 = thunk_FUN_001e8ddc();
      if ((iVar2 == 1) || (iVar2 = thunk_FUN_001e8ddc(), iVar2 == 2)) {
        bVar7 = true;
      }
      else {
        bVar7 = false;
      }
      if (bVar7) {
        thunk_FUN_001cf030();
      }
    }
  }
  thunk_FUN_001e87f8();
  if ((local_25 == '\x01') || (cVar1 = FUN_000229fc(*DAT_00474c68), cVar1 == '\x01')) {
    bVar7 = false;
  }
  else {
    bVar7 = true;
  }
  if (bVar7) {
    *DAT_00474c68 = 9;
  }
  if (*DAT_00474c68 != 9) {
    thunk_FUN_001eb01e(0x22,1);
  }
  return local_24;
}

