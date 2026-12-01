// rea decompile_all
// name: sys_uart_set
// address: 0x177c0
// body: available
// range: 0x177c0-0x17863 inclusive
// range: 0x17868-0x1797f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
sys_uart_set(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,byte param_6)

{
  int iVar1;
  char *pcVar2;
  speed_t __speed;
  uint uVar3;
  bool bVar4;
  termios local_5c;
  
  iVar1 = tcgetattr(param_1,&local_5c);
  if (iVar1 < 0) {
    pcVar2 = "tcgetattr";
    goto LAB_000177e0;
  }
  if (param_2 == 0x4b00) {
    cfsetispeed(&local_5c,0xe);
    __speed = 0xe;
  }
  else if (param_2 < 0x4b01) {
    if (param_2 == 0x12c0) {
      cfsetispeed(&local_5c,0xc);
      __speed = 0xc;
    }
    else {
      if (param_2 != 0x2580) goto LAB_000177fa;
      cfsetispeed(&local_5c,0xd);
      __speed = 0xd;
    }
  }
  else if (param_2 == 0x9600) {
    cfsetispeed(&local_5c,0xf);
    __speed = 0xf;
  }
  else {
    if (param_2 != 0x1c200) {
LAB_000177fa:
      pcVar2 = "Unkown baud!";
      goto LAB_000177fc;
    }
    cfsetispeed(&local_5c,0x1002);
    __speed = 0x1002;
  }
  cfsetospeed(&local_5c,__speed);
  if (param_3 == 1) {
    uVar3 = local_5c.c_cflag | 0x80000000;
LAB_00017854:
    local_5c.c_cflag = uVar3 | 0x880;
  }
  else {
    if (param_3 != 2) {
      if (param_3 != 0) {
        pcVar2 = "Unkown c_flow!";
        local_5c.c_cflag = local_5c.c_cflag | 0x880;
        goto LAB_000177fc;
      }
      uVar3 = local_5c.c_cflag & 0x7fffffff;
      goto LAB_00017854;
    }
    local_5c.c_cflag = local_5c.c_cflag | 0x1c80;
  }
  switch(param_4) {
  case 5:
    local_5c.c_cflag = local_5c.c_cflag & 0xffffffcf;
    break;
  case 6:
    local_5c.c_cflag = local_5c.c_cflag & 0xffffffcf | 0x10;
    break;
  case 7:
    local_5c.c_cflag = local_5c.c_cflag & 0xffffffcf | 0x20;
    break;
  case 8:
    local_5c.c_cflag = local_5c.c_cflag | 0x30;
    break;
  default:
    pcVar2 = "Unkown data_bits!";
    goto LAB_000177fc;
  }
  if (param_6 == 0x53) {
LAB_000178f0:
    local_5c.c_cflag = local_5c.c_cflag & 0xfffffebf;
  }
  else {
    if (param_6 < 0x54) {
      if (param_6 != 0x4e) {
        if (param_6 != 0x4f) {
          bVar4 = param_6 == 0x45;
          goto LAB_000178b4;
        }
LAB_00017916:
        local_5c.c_cflag = local_5c.c_cflag | 0x330;
        goto LAB_0001790a;
      }
    }
    else if (param_6 != 0x6e) {
      if (param_6 < 0x6f) {
        bVar4 = param_6 == 0x65;
LAB_000178b4:
        if (bVar4) {
          local_5c.c_cflag = local_5c.c_cflag & 0xfffffdff | 0x130;
          goto LAB_0001790a;
        }
      }
      else {
        if (param_6 == 0x6f) goto LAB_00017916;
        if (param_6 == 0x73) goto LAB_000178f0;
      }
      pcVar2 = "Unkown parity!";
      goto LAB_000177fc;
    }
    local_5c.c_cflag = local_5c.c_cflag & 0xfffffeff;
    local_5c.c_iflag = local_5c.c_iflag & 0xffffffef;
  }
LAB_0001790a:
  if (param_5 == 1) {
    local_5c.c_cflag = local_5c.c_cflag & 0xffffffbf;
  }
  else {
    if (param_5 != 2) {
      pcVar2 = "Unkown stop_bits!";
LAB_000177fc:
      puts(pcVar2);
      return 0xffffffff;
    }
    local_5c.c_cflag = local_5c.c_cflag | 0x40;
  }
  local_5c.c_cc[5] = '\0';
  local_5c.c_iflag = local_5c.c_iflag & 0xfffffacd;
  local_5c.c_oflag = local_5c.c_oflag & 0xffffffc2;
  local_5c.c_lflag = local_5c.c_lflag & 0xffffffe4;
  local_5c.c_cc[6] = '\x01';
  tcflush(param_1,0);
  iVar1 = tcsetattr(param_1,0,&local_5c);
  if (-1 < iVar1) {
    return 0;
  }
  pcVar2 = "tcsetattr";
LAB_000177e0:
  perror(pcVar2);
  return 0xffffffff;
}

