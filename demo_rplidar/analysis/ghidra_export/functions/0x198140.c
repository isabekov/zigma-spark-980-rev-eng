
void FUN_00198140(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  invalid_argument *this_;
  code *pcVar4;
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
  int local_3c;
  int local_38;
  
  if (*(int *)(param_1 + 0x1c) == -1) {
    puVar2 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(0x3c));
    FUN_0001bd58((uint *)((uint *)local_54));
    FUN_0019756c((undefined4 *)(puVar2),(undefined4 *)(local_54),(undefined4)(0xa6),(char *)("Invalid file descriptor, is the serial port open?"));
LAB_00198544:
    local_a8[0] = (undefined1 *)(local_54[0]);
    if (local_54[0] == auStack_4c) goto LAB_001982f0;
  }
  else {
    iVar1 = tcgetattr(*(int *)(param_1 + 0x1c),&local_90);
    if (iVar1 == -1) {
      puVar2 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(0x3c));
      FUN_0001bd58((uint *)((uint *)local_54));
      FUN_0019756c((undefined4 *)(puVar2),(undefined4 *)(local_54),(undefined4)(0xac),(char *)("::tcgetattr"));
      goto LAB_00198544;
    }
    pcVar4 = (undefined1 *)(*(code **)(param_1 + 0x38));
    local_90.c_lflag = local_90.c_lflag & 0xffff7f84;
    local_90.c_iflag = local_90.c_iflag & 0xfffffc36;
    local_90.c_cflag = local_90.c_cflag | 0x880;
    local_90.c_oflag = local_90.c_oflag & 0xfffffffe;
    if (pcVar4 == (code *)0x4b00) {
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
        this_ = (invalid_argument *)((invalid_argument *)__cxa_allocate_exception(8));
        std__invalid_argument__invalid_argument(this_,"invalid char len");
        goto LAB_00198580;
      }
      iVar1 = *(int *)(param_1 + 0x48);
      if (iVar1 == 1) {
        local_90.c_cflag = local_90.c_cflag & 0xffffffbf;
      }
      else {
        if ((iVar1 != 3) && (iVar1 != 2)) {
          this_ = (invalid_argument *)((invalid_argument *)__cxa_allocate_exception(8));
          std__invalid_argument__invalid_argument(this_,"invalid stop bit");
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
              this_ = (invalid_argument *)((invalid_argument *)__cxa_allocate_exception(8));
              std__invalid_argument__invalid_argument(this_,"invalid parity");
LAB_00198580:
                    /* WARNING: Subroutine does not return */
              __cxa_throw(this_,&std__invalid_argument__typeinfo,
                          std__invalid_argument___invalid_argument);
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
      dVar7 = BITCAST(double, VCVT_U32_TO_F64
                                (*(undefined4 *)(param_1 + 0x38),(byte)(in_fpscr >> 0x16) & 3));
      iVar1 = (uint)(0.0 < 1000000000.0 / dVar7) * (int)(longlong)(1000000000.0 / dVar7);
      iVar5 = (*(int *)(param_1 + 0x44) + *(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x48)) *
              iVar1 + iVar1;
      if (*(int *)(param_1 + 0x48) == 3) {
        dVar7 = BITCAST(double, VCVT_U32_TO_F64(iVar1,(byte)(in_fpscr >> 0x16) & 3));
        dVar8 = BITCAST(double, VCVT_U32_TO_F64(iVar5,(byte)(in_fpscr >> 0x16) & 3));
        dVar8 = dVar8 + dVar7 * -1.5;
        *(uint *)(param_1 + 0x3c) = (uint)(0.0 < dVar8) * (int)(longlong)dVar8;
      }
      else {
        *(int *)(param_1 + 0x3c) = iVar5;
      }
      return;
    }
    if ((code *)0x4b00 < pcVar4) {
      if (pcVar4 == OccupancyGridData_vf04 + 4) {
        __speed = 0x1008;
      }
      else if (OccupancyGridData_vf04 + 4 < pcVar4) {
        if (pcVar4 == (code *)0x2625a0) {
          __speed = 0x100c;
        }
        else if (pcVar4 < (code *)0x2625a1) {
          if (pcVar4 == (code *)0x16e360) {
            __speed = 0x100a;
          }
          else if (pcVar4 == (code *)0x1e8480) {
            __speed = 0x100b;
          }
          else {
            if (pcVar4 != (code *)0x119400) goto LAB_00198286;
            __speed = 0x1009;
          }
        }
        else if (pcVar4 == (code *)0x3567e0) {
          __speed = 0x100e;
        }
        else if (pcVar4 == (code *)0x3d0900) {
          __speed = 0x100f;
        }
        else {
          if (pcVar4 != (code *)0x2dc6c0) goto LAB_00198286;
          __speed = 0x100d;
        }
      }
      else if (pcVar4 == (code *)0x38400) {
        __speed = 0x1003;
      }
      else if (pcVar4 < (code *)0x38401) {
        if (pcVar4 == (code *)0xe100) {
          __speed = 0x1001;
        }
        else if (pcVar4 == (code *)0x1c200) {
          __speed = 0x1002;
        }
        else {
          if (pcVar4 != (code *)0x9600) goto LAB_00198286;
          __speed = 0xf;
        }
      }
      else if (pcVar4 == (code *)0x8ca00) {
        __speed = 0x1006;
      }
      else if (pcVar4 == (code *)&UNK_000e1000) {
        __speed = 0x1007;
      }
      else {
        if (pcVar4 != (code *)0x70800) goto LAB_00198286;
        __speed = 0x1004;
      }
      goto LAB_00198340;
    }
    if (pcVar4 == (code *)0xc8) {
      __speed = 6;
      goto LAB_00198340;
    }
    if ((code *)0xc8 < pcVar4) {
      if (pcVar4 == (code *)0x708) {
        __speed = 10;
      }
      else if (pcVar4 < (code *)0x709) {
        if (pcVar4 == (code *)0x258) {
          __speed = 8;
        }
        else if (pcVar4 == (code *)0x4b0) {
          __speed = 9;
        }
        else {
          if (pcVar4 != (code *)0x12c) goto LAB_00198286;
          __speed = 7;
        }
      }
      else if (pcVar4 == (code *)0x12c0) {
        __speed = 0xc;
      }
      else if (pcVar4 == (code *)0x2580) {
        __speed = 0xd;
      }
      else {
        if (pcVar4 != (code *)0x960) goto LAB_00198286;
        __speed = 0xb;
      }
      goto LAB_00198340;
    }
    if (pcVar4 == (code *)0x4b) {
      __speed = 2;
      goto LAB_00198340;
    }
    if ((code *)0x4b < pcVar4) {
      if (pcVar4 == (code *)0x86) {
        __speed = 4;
      }
      else if (pcVar4 == (code *)0x96) {
        __speed = 5;
      }
      else {
        if (pcVar4 != (code *)0x6e) goto LAB_00198286;
        __speed = 3;
      }
      goto LAB_00198340;
    }
    if (pcVar4 == (code *)0x0) {
      __speed = 0;
      goto LAB_00198340;
    }
    if (pcVar4 == (code *)0x32) {
      __speed = 1;
      goto LAB_00198340;
    }
LAB_00198286:
    iVar1 = ioctl(*(int *)(param_1 + 0x1c),0x541e,local_54);
    if (iVar1 != -1) {
      local_3c = __aeabi_idiv(local_38,*(int *)(param_1 + 0x38));
      local_44 = local_44 & 0xffffefcf | 0x30;
      iVar1 = ioctl(*(int *)(param_1 + 0x1c),0x541f,local_54);
      if (iVar1 == -1) {
        puVar2 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(0x3c));
        FUN_0001bd58((uint *)((uint *)local_a8));
        piVar3 = (int *)(__errno_location());
        FUN_00197b44((undefined4 *)(puVar2),(undefined4 *)(local_a8),(undefined4)(0x14b),(int)(*piVar3));
        goto LAB_001982e4;
      }
      goto LAB_00198350;
    }
    puVar2 = (undefined4 *)((undefined4 *)__cxa_allocate_exception(0x3c));
    FUN_0001bd58((uint *)((uint *)local_a8));
    piVar3 = (int *)(__errno_location());
    FUN_00197b44((undefined4 *)(puVar2),(undefined4 *)(local_a8),(undefined4)(0x141),(int)(*piVar3));
LAB_001982e4:
    if (local_a8[0] == auStack_a0) goto LAB_001982f0;
  }
  operator_delete(local_a8[0]);
LAB_001982f0:
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar2,&DAT_0046477c,IOException_vf00 + 1);
}

