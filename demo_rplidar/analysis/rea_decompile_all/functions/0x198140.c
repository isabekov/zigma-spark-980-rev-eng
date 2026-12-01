// rea decompile_all
// name: FUN_00198140
// address: 0x198140
// body: available
// range: 0x198140-0x1985b1 inclusive
// range: 0x1985d6-0x1985f7 inclusive
// range: 0x19860c-0x19861b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1982fa to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x19858a to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00198140(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  invalid_argument *this;
  char *pcVar4;
  int iVar5;
  char cVar6;
  speed_t __speed;
  uint in_fpscr;
  double dVar7;
  double dVar8;
  undefined1 *local_a8 [2];
  undefined1 auStack_a0 [16];
  termios local_90;
  undefined1 *local_54 [2];
  undefined1 auStack_4c [8];
  uint local_44;
  undefined4 local_3c;
  undefined4 local_38;
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    uVar2 = __cxa_allocate_exception(0x3c);
    FUN_0001bd58(local_54);
    FUN_0019756c(uVar2,local_54,0xa6,"Invalid file descriptor, is the serial port open?");
LAB_00198544:
    local_a8[0] = local_54[0];
    if (local_54[0] == auStack_4c) goto LAB_001982f0;
  }
  else {
    iVar1 = tcgetattr(*(int *)(param_1 + 0x1c),&local_90);
    if (iVar1 == -1) {
      uVar2 = __cxa_allocate_exception(0x3c);
      FUN_0001bd58(local_54);
      FUN_0019756c(uVar2,local_54,0xac,"::tcgetattr");
      goto LAB_00198544;
    }
    pcVar4 = *(char **)(param_1 + 0x38);
    local_90.c_lflag = local_90.c_lflag & 0xffff7f84;
    local_90.c_iflag = local_90.c_iflag & 0xfffffc36;
    local_90.c_cflag = local_90.c_cflag | 0x880;
    local_90.c_oflag = local_90.c_oflag & 0xfffffffe;
    if (pcVar4 == (char *)0x4b00) {
      __speed = 0xe;
LAB_00198340:
      cfsetispeed(&local_90,__speed);
      cfsetospeed(&local_90,__speed);
LAB_00198350:
      iVar1 = *(int *)(param_1 + 0x44);
      local_90.c_cflag = local_90.c_cflag & 0xffffffcf;
      if (iVar1 == 8) {
        local_90.c_cflag = local_90.c_cflag | 0x30;
      }
      else if (iVar1 == 7) {
        local_90.c_cflag = local_90.c_cflag | 0x20;
      }
      else if (iVar1 == 6) {
        local_90.c_cflag = local_90.c_cflag | 0x10;
      }
      else if (iVar1 != 5) {
        this = (invalid_argument *)__cxa_allocate_exception(8);
        std::invalid_argument::invalid_argument(this,"invalid char len");
        goto LAB_00198580;
      }
      iVar1 = *(int *)(param_1 + 0x48);
      if (iVar1 == 1) {
        local_90.c_cflag = local_90.c_cflag & 0xffffffbf;
      }
      else {
        if ((iVar1 != 3) && (iVar1 != 2)) {
          this = (invalid_argument *)__cxa_allocate_exception(8);
          std::invalid_argument::invalid_argument(this,"invalid stop bit");
          goto LAB_00198580;
        }
        local_90.c_cflag = local_90.c_cflag | 0x40;
      }
      iVar1 = *(int *)(param_1 + 0x40);
      if (iVar1 == 0) {
        local_90.c_cflag = local_90.c_cflag & 0xfffffcff;
      }
      else if (iVar1 == 2) {
        local_90.c_cflag = local_90.c_cflag & 0xfffffdff | 0x100;
      }
      else {
        if (iVar1 != 1) {
          if (iVar1 != 3) {
            if (iVar1 != 4) {
              local_90.c_iflag = local_90.c_iflag & 0xffffffcf;
              this = (invalid_argument *)__cxa_allocate_exception(8);
              std::invalid_argument::invalid_argument(this,"invalid parity");
LAB_00198580:
                    /* WARNING: Subroutine does not return */
              __cxa_throw(this,&std::invalid_argument::typeinfo,
                          std::invalid_argument::~invalid_argument);
            }
            local_90.c_cflag = local_90.c_cflag & 0xfffffdff | 0x40000100;
            goto LAB_001983b6;
          }
          local_90.c_cflag = local_90.c_cflag | 0x40000000;
        }
        local_90.c_cflag = local_90.c_cflag | 0x300;
      }
LAB_001983b6:
      iVar1 = *(int *)(param_1 + 0x4c);
      if (iVar1 == 0) {
        *(undefined1 *)(param_1 + 0x21) = 0;
        *(undefined1 *)(param_1 + 0x22) = 0;
        cVar6 = '\0';
      }
      else {
        if (iVar1 == 1) {
          cVar6 = '\0';
          *(undefined1 *)(param_1 + 0x21) = 1;
          *(undefined1 *)(param_1 + 0x22) = 0;
LAB_0019847e:
          local_90.c_iflag = local_90.c_iflag & 0xffffffcf | 0x1400;
          goto joined_r0x00198488;
        }
        if (iVar1 == 2) {
          *(undefined1 *)(param_1 + 0x21) = 0;
          cVar6 = '\x01';
          *(undefined1 *)(param_1 + 0x22) = 1;
        }
        else {
          cVar6 = *(char *)(param_1 + 0x22);
          if (*(char *)(param_1 + 0x21) != '\0') goto LAB_0019847e;
        }
      }
      local_90.c_iflag = local_90.c_iflag & 0xffffe3cf;
joined_r0x00198488:
      if (cVar6 == '\0') {
        local_90.c_cflag = local_90.c_cflag & 0x7fffffff;
      }
      else {
        local_90.c_cflag = local_90.c_cflag | 0x80000000;
      }
      local_90.c_cc[6] = *(cc_t *)(param_1 + 0x50);
      local_90.c_cc[5] = *(cc_t *)(param_1 + 0x51);
      tcsetattr(*(int *)(param_1 + 0x1c),0,&local_90);
      dVar7 = (double)VectorUnsignedToFloat
                                (*(undefined4 *)(param_1 + 0x38),(byte)(in_fpscr >> 0x16) & 3);
      iVar1 = (uint)(0.0 < 1000000000.0 / dVar7) * (int)(longlong)(1000000000.0 / dVar7);
      iVar5 = (*(int *)(param_1 + 0x44) + *(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x48)) *
              iVar1 + iVar1;
      if (*(int *)(param_1 + 0x48) == 3) {
        dVar7 = (double)VectorUnsignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
        dVar8 = (double)VectorUnsignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
        dVar8 = dVar8 + dVar7 * -1.5;
        *(uint *)(param_1 + 0x3c) = (uint)(0.0 < dVar8) * (int)(longlong)dVar8;
      }
      else {
        *(int *)(param_1 + 0x3c) = iVar5;
      }
      return;
    }
    if ((char *)0x4b00 < pcVar4) {
      if (pcVar4 == &DAT_000f4240) {
        __speed = 0x1008;
      }
      else if (&DAT_000f4240 < pcVar4) {
        if (pcVar4 == (char *)0x2625a0) {
          __speed = 0x100c;
        }
        else if (pcVar4 < (char *)0x2625a1) {
          if (pcVar4 == (char *)0x16e360) {
            __speed = 0x100a;
          }
          else if (pcVar4 == (char *)0x1e8480) {
            __speed = 0x100b;
          }
          else {
            if (pcVar4 != (char *)0x119400) goto LAB_00198286;
            __speed = 0x1009;
          }
        }
        else if (pcVar4 == (char *)0x3567e0) {
          __speed = 0x100e;
        }
        else if (pcVar4 == "nter.y - 1.6f) < 0.00001f") {
          __speed = 0x100f;
        }
        else {
          if (pcVar4 != (char *)0x2dc6c0) goto LAB_00198286;
          __speed = 0x100d;
        }
      }
      else if (pcVar4 == (char *)0x38400) {
        __speed = 0x1003;
      }
      else if (pcVar4 < (char *)0x38401) {
        if (pcVar4 == (char *)0xe100) {
          __speed = 0x1001;
        }
        else if (pcVar4 == (char *)0x1c200) {
          __speed = 0x1002;
        }
        else {
          if (pcVar4 != (char *)0x9600) goto LAB_00198286;
          __speed = 0xf;
        }
      }
      else if (pcVar4 == (char *)0x8ca00) {
        __speed = 0x1006;
      }
      else if (pcVar4 == "\x04J") {
        __speed = 0x1007;
      }
      else {
        if (pcVar4 != (char *)0x70800) goto LAB_00198286;
        __speed = 0x1004;
      }
      goto LAB_00198340;
    }
    if (pcVar4 == (char *)0xc8) {
      __speed = 6;
      goto LAB_00198340;
    }
    if ((char *)0xc8 < pcVar4) {
      if (pcVar4 == (char *)0x708) {
        __speed = 10;
      }
      else if (pcVar4 < (char *)0x709) {
        if (pcVar4 == (char *)0x258) {
          __speed = 8;
        }
        else if (pcVar4 == (char *)0x4b0) {
          __speed = 9;
        }
        else {
          if (pcVar4 != (char *)0x12c) goto LAB_00198286;
          __speed = 7;
        }
      }
      else if (pcVar4 == (char *)0x12c0) {
        __speed = 0xc;
      }
      else if (pcVar4 == (char *)0x2580) {
        __speed = 0xd;
      }
      else {
        if (pcVar4 != (char *)0x960) goto LAB_00198286;
        __speed = 0xb;
      }
      goto LAB_00198340;
    }
    if (pcVar4 == (char *)0x4b) {
      __speed = 2;
      goto LAB_00198340;
    }
    if ((char *)0x4b < pcVar4) {
      if (pcVar4 == (char *)0x86) {
        __speed = 4;
      }
      else if (pcVar4 == (char *)0x96) {
        __speed = 5;
      }
      else {
        if (pcVar4 != (char *)0x6e) goto LAB_00198286;
        __speed = 3;
      }
      goto LAB_00198340;
    }
    if (pcVar4 == (char *)0x0) {
      __speed = 0;
      goto LAB_00198340;
    }
    if (pcVar4 == (char *)0x32) {
      __speed = 1;
      goto LAB_00198340;
    }
LAB_00198286:
    iVar1 = ioctl(*(int *)(param_1 + 0x1c),0x541e,local_54);
    if (iVar1 != -1) {
      local_3c = __aeabi_idiv(local_38,*(undefined4 *)(param_1 + 0x38));
      local_44 = local_44 & 0xffffefcf | 0x30;
      iVar1 = ioctl(*(int *)(param_1 + 0x1c),0x541f,local_54);
      if (iVar1 == -1) {
        uVar2 = __cxa_allocate_exception(0x3c);
        FUN_0001bd58(local_a8);
        piVar3 = __errno_location();
        FUN_00197b44(uVar2,local_a8,0x14b,*piVar3);
        goto LAB_001982e4;
      }
      goto LAB_00198350;
    }
    uVar2 = __cxa_allocate_exception(0x3c);
    FUN_0001bd58(local_a8);
    piVar3 = __errno_location();
    FUN_00197b44(uVar2,local_a8,0x141,*piVar3);
LAB_001982e4:
    if (local_a8[0] == auStack_a0) goto LAB_001982f0;
  }
  operator_delete(local_a8[0]);
LAB_001982f0:
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar2,&DAT_0046477c,&LAB_001969a0_1);
}

