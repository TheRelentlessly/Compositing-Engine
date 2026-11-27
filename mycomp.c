/*
 * mycomp.c — каркас композитора.
 *
 * Все функции редиректа (SetRedirectedWindow, UnsetRedirectedWindow,
 * UpdateRedirectedDC, GetRedirectionBitmap, RecreateRedirectionBitmap)
 * и счётчик gnVisibleRedirectedCount УЖЕ есть в ядре (sprite.c / globals.c).
 * Дублировать их здесь нельзя — LNK2005 на линке win32k.sys.
 *
 * Сюда добавлять ТОЛЬКО своё: презентер, гейт, watchdog, лог.
 */
#include "precomp.h"
#pragma hdrstop
#include "mycomp.h"

#ifndef MY_COMPOSITOR
#error "mycomp.h must be included AFTER #pragma hdrstop"
#endif