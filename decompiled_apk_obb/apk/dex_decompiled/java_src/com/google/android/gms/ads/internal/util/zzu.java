package com.google.android.gms.ads.internal.util;
// SourceFile: com.google.android.gms:play-services-ads@@20.5.0 from classes.dex
public class zzu extends com.google.android.gms.ads.internal.util.zzad {
    public <init>():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.ads.internal.util.zzad.<init>(com.google.android.gms.ads.internal.util.zzy):void
    }
    public final zza(android.content.Context, android.webkit.WebSettings):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: com.google.android.gms.ads.internal.util.zzad.zza(android.content.Context, android.webkit.WebSettings):boolean
        // invoke: android.webkit.WebSettings.setMediaPlaybackRequiresUserGesture(boolean):void
    }
    public final zzb(android.content.Context):java.lang.String {
        // registers=5, insnsUnits=51, instructions=26, tries=0
        // type-ref: com.google.android.gms.ads.internal.util.zzcf
        // type-ref: java.lang.String
        // type-ref: com.google.android.gms.ads.internal.util.zzcg
        // type-ref: java.lang.String
        // field-ref: com.google.android.gms.ads.internal.util.zzch->zza:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.util.zzch->zza:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.util.zzch->zza:java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zzch.zza():com.google.android.gms.ads.internal.util.zzch
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.google.android.gms.common.util.ClientLibraryUtils.isPackageSide():boolean
        // invoke: com.google.android.gms.ads.internal.util.zzcf.<init>(com.google.android.gms.ads.internal.util.zzch, android.content.Context):void
        // invoke: com.google.android.gms.ads.internal.util.zzce.zza(android.content.Context, java.util.concurrent.Callable):java.lang.Object
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.getRemoteContext(android.content.Context):android.content.Context
        // invoke: com.google.android.gms.ads.internal.util.zzcg.<init>(com.google.android.gms.ads.internal.util.zzch, android.content.Context, android.content.Context):void
        // invoke: com.google.android.gms.ads.internal.util.zzce.zza(android.content.Context, java.util.concurrent.Callable):java.lang.Object
    }
    public final zzc(android.content.Context):void {
        // registers=9, insnsUnits=72, instructions=36, tries=0
        // const-string: "Updating user agent."
        // const-string: "admob_user_agent"
        // const-string: "user_agent"
        // const-string: "User agent is updated."
        // field-ref: com.google.android.gms.ads.internal.util.zzch->zza:java.lang.String
        // field-ref: com.google.android.gms.ads.internal.util.zzch->zza:java.lang.String
        // invoke: com.google.android.gms.ads.internal.util.zzch.zza():com.google.android.gms.ads.internal.util.zzch
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
        // invoke: android.webkit.WebSettings.getDefaultUserAgent(android.content.Context):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.google.android.gms.common.GooglePlayServicesUtilLight.getRemoteContext(android.content.Context):android.content.Context
        // invoke: com.google.android.gms.common.util.ClientLibraryUtils.isPackageSide():boolean
        // invoke: android.webkit.WebSettings.getDefaultUserAgent(android.content.Context):java.lang.String
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: com.google.android.gms.common.util.SharedPreferencesUtils.publishWorldReadableSharedPreferences(android.content.Context, android.content.SharedPreferences$Editor, java.lang.String):void
        // invoke: com.google.android.gms.ads.internal.util.zze.zza(java.lang.String):void
    }
    public final zzd(android.content.Context, android.graphics.Bitmap, boolean, float):android.graphics.drawable.Drawable {
        // registers=8, insnsUnits=93, instructions=46, tries=1
        // type-ref: android.graphics.drawable.BitmapDrawable
        // type-ref: android.graphics.drawable.BitmapDrawable
        // type-ref: android.graphics.drawable.BitmapDrawable
        // invoke: android.graphics.Bitmap.getWidth():int
        // invoke: android.graphics.Bitmap.getHeight():int
        // invoke: android.graphics.Bitmap.createScaledBitmap(android.graphics.Bitmap, int, int, boolean):android.graphics.Bitmap
        // invoke: android.graphics.Bitmap.createBitmap(android.graphics.Bitmap):android.graphics.Bitmap
        // invoke: android.renderscript.RenderScript.create(android.content.Context):android.renderscript.RenderScript
        // invoke: android.renderscript.Element.U8_4(android.renderscript.RenderScript):android.renderscript.Element
        // invoke: android.renderscript.ScriptIntrinsicBlur.create(android.renderscript.RenderScript, android.renderscript.Element):android.renderscript.ScriptIntrinsicBlur
        // invoke: android.renderscript.Allocation.createFromBitmap(android.renderscript.RenderScript, android.graphics.Bitmap):android.renderscript.Allocation
        // invoke: android.renderscript.Allocation.createFromBitmap(android.renderscript.RenderScript, android.graphics.Bitmap):android.renderscript.Allocation
        // invoke: android.renderscript.ScriptIntrinsicBlur.setRadius(float):void
        // invoke: android.renderscript.ScriptIntrinsicBlur.setInput(android.renderscript.Allocation):void
        // invoke: android.renderscript.ScriptIntrinsicBlur.forEach(android.renderscript.Allocation):void
        // invoke: android.renderscript.Allocation.copyTo(android.graphics.Bitmap):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.graphics.drawable.BitmapDrawable.<init>(android.content.res.Resources, android.graphics.Bitmap):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.graphics.drawable.BitmapDrawable.<init>(android.content.res.Resources, android.graphics.Bitmap):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.graphics.drawable.BitmapDrawable.<init>(android.content.res.Resources, android.graphics.Bitmap):void
    }
    public final zze(android.content.ContentResolver):int {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // const-string: "wifi_on"
        // invoke: android.provider.Settings$Global.getInt(android.content.ContentResolver, java.lang.String, int):int
    }
    public final zzf(android.content.ContentResolver):int {
        // registers=4, insnsUnits=8, instructions=5, tries=0
        // const-string: "airplane_mode_on"
        // invoke: android.provider.Settings$Global.getInt(android.content.ContentResolver, java.lang.String, int):int
    }
}
