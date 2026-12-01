
void cJSON_InitHooks(cJSON_Hooks *hooks)

{
  DAT_0003f610 = malloc;
  if (hooks == (cJSON_Hooks *)0x0) {
    DAT_0003f614 = free;
  }
  else {
    if (hooks->malloc_fn != (_func_1 *)0x0) {
      DAT_0003f610 = hooks->malloc_fn;
    }
    DAT_0003f614 = free;
    if (hooks->free_fn != (_func_2 *)0x0) {
      DAT_0003f614 = hooks->free_fn;
    }
    if (DAT_0003f610 != malloc) {
      DAT_0003f618 = (code *)0x0;
      return;
    }
    if (DAT_0003f614 != free) {
      DAT_0003f618 = (code *)0x0;
      return;
    }
  }
  DAT_0003f618 = realloc;
  return;
}

