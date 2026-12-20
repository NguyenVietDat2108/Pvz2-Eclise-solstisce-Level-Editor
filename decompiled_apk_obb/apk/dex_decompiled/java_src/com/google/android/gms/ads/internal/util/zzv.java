package com.google.android.gms.ads.internal.util;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public class zzv extends com.google.android.gms.ads.internal.util.zzu {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.ads.internal.util.zzu.<init>():void
    }
    public zzg(android.view.View):boolean {
        // registers=3, insnsUnits=17, instructions=11, tries=0
        // invoke: com.google.android.gms.ads.internal.util.zzu.zzg(android.view.View):boolean
        // invoke: android.view.View.getWindowId():android.view.WindowId
    }
    public final zzh():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
    }
    public final zzi():long {
        // registers=5, insnsUnits=21, instructions=11, tries=0
        // type-ref: android.os.StatFs
        // invoke: android.os.Environment.getDataDirectory():java.io.File
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: android.os.StatFs.<init>(java.lang.String):void
        // invoke: android.os.StatFs.getAvailableBytes():long
    }
}
