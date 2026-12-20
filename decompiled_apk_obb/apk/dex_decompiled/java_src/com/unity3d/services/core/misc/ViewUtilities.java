package com.unity3d.services.core.misc;
// SourceFile: ViewUtilities.java from classes2.dex
public class ViewUtilities {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static dpFromPx(android.content.Context, float):float {
        // registers=2, insnsUnits=12, instructions=7, tries=0
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    public static pxFromDp(android.content.Context, float):float {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: android.util.DisplayMetrics->density:float
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
    }
    public static removeViewFromParent(android.view.View):void {
        // registers=2, insnsUnits=25, instructions=13, tries=1
        // const-string: "Error while removing view from it's parent"
        // type-ref: android.view.ViewGroup
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    public static setBackground(android.view.View, android.graphics.drawable.Drawable):void {
        // registers=8, insnsUnits=55, instructions=28, tries=1
        // const-string: "setBackgroundDrawable"
        // const-string: "setBackground"
        // const-string: "Couldn't run"
        // type-ref: android.view.View
        // type-ref: java.lang.Class[]
        // type-ref: android.graphics.drawable.Drawable
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
}
