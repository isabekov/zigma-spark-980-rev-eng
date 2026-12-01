// rea decompile_all
// name: FUN_001e0494
// address: 0x1e0494
// body: available
// range: 0x1e0494-0x1e07b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e0494(undefined4 *param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 local_30;
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined2 local_24;
  undefined2 local_22;
  short local_20;
  short local_1e;
  char local_19;
  float local_18;
  undefined4 local_14;
  
  local_24 = 0;
  local_22 = 0;
  local_14 = FUN_001dfe44();
  FUN_001e00cc(param_1,0);
  FUN_001cf826(&local_20);
  local_18 = (float)FUN_001fb9d0(local_14,&DAT_004d40c4);
  FUN_001dfd44("gtp:dN actual=%d",(int)(local_18 * 1000.0));
  iVar3 = FUN_001dfe94();
  if ((iVar3 == 0) && (iVar3 = FUN_001dfe68(), iVar3 == 0)) {
    iVar3 = FUN_001d6274();
    if (iVar3 == 0) {
      iVar3 = FUN_001dbe88();
      if (iVar3 == 0) {
        FUN_001e9c92();
        local_19 = DAT_004d4050 == 1;
        if (!(bool)local_19) {
          FUN_001e2c70();
        }
        if ((local_19 == '\x01') || (0.05 <= local_18)) {
          if ((local_19 != '\0') &&
             ((cVar1 = (*DAT_004d40ac)((int)(short)(DAT_004d406e + 1)), cVar1 != '\x01' &&
              (local_18 < 0.05)))) {
            FUN_001dfd44("gtp quit snake:no more ranks.");
            FUN_001d4718(0,0,600);
            sVar2 = FUN_001e082c(param_1,0x1fe);
            return (int)sVar2;
          }
          if (((local_19 == '\0') ||
              (iVar3 = (*DAT_004d40ac)((int)(short)(DAT_004d406e + 1)), iVar3 == 0)) ||
             (fVar5 = (float)FUN_000a2ae0(), fVar5 / 2000.0 <= local_18)) {
            local_30 = 0xffffffff;
            uVar4 = FUN_001dfe44();
            FUN_001e6700(&DAT_004d40c4,uVar4,(int)DAT_00470ee8,0x32,auStack_28,auStack_2c,1,
                         0xffffffff,&local_30,0);
            FUN_001d47bc(auStack_28,auStack_2c);
          }
          else {
            FUN_001e0b10();
            DAT_004d4030 = DAT_004d4074;
            DAT_004d4034 = DAT_004d4078;
            DAT_004d4038 = DAT_004d407c;
            DAT_004d403c = DAT_004d4080;
            DAT_004d4040 = DAT_004d4084;
            DAT_004d4044 = DAT_004d4088;
            DAT_004d4048 = DAT_004d408c;
            DAT_004d404c = DAT_004d4090;
            DAT_004d4050 = DAT_004d4094;
            DAT_004d4054 = DAT_004d4098;
            DAT_004d4058 = DAT_004d409c;
            DAT_004d405c = DAT_004d40a0;
            DAT_004d4060 = DAT_004d40a4;
            FUN_001e1d80();
            FUN_001fbd2c(0,DAT_004d4038,&DAT_004d4030,&DAT_004d40c4);
            FUN_001dfd44("next gtp:r:%d,%d,t:%d,%d\r\n",(int)(DAT_004d4030 * 1000.0),
                         (int)(DAT_004d4034 * 1000.0),(int)(DAT_004d40c4 * 1000.0),
                         (int)(DAT_004d40c8 * 1000.0));
          }
        }
        else {
          FUN_001dfd44("stop going_to_point.");
          DAT_004d40c0 = 1;
          if ((local_1e == 0) && (local_20 == 0)) {
            FUN_001d4718(0,0,41000);
            *param_1 = FUN_001e271c + 1;
            iVar3 = (*(code *)*param_1)(param_1);
            return iVar3;
          }
          FUN_001d476c(&local_24,600);
        }
        iVar3 = 0;
      }
      else {
        FUN_001dfd44("vw:snake gtp->wf\n");
        FUN_001dbd28(0xb);
        sVar2 = FUN_001e082c(param_1,0x1ff);
        iVar3 = (int)sVar2;
      }
    }
    else {
      FUN_001dfd44("gtp:kicked\n");
      sVar2 = FUN_001e082c(param_1,0x200);
      iVar3 = (int)sVar2;
    }
  }
  else {
    sVar2 = FUN_001e082c(param_1,0x1fb);
    iVar3 = (int)sVar2;
  }
  return iVar3;
}

