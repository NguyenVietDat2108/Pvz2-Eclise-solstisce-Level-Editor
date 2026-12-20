package com.unity3d.services.banners.view;
// SourceFile: BannerPosition.java from classes2.dex
public final enum BannerPosition extends java.lang.Enum {
    private static final com.unity3d.services.banners.view.BannerPosition[] $VALUES;
    public static final enum com.unity3d.services.banners.view.BannerPosition BOTTOM_CENTER;
    public static final enum com.unity3d.services.banners.view.BannerPosition BOTTOM_LEFT;
    public static final enum com.unity3d.services.banners.view.BannerPosition BOTTOM_RIGHT;
    public static final enum com.unity3d.services.banners.view.BannerPosition CENTER;
    public static final enum com.unity3d.services.banners.view.BannerPosition NONE;
    public static final enum com.unity3d.services.banners.view.BannerPosition TOP_CENTER;
    public static final enum com.unity3d.services.banners.view.BannerPosition TOP_LEFT;
    public static final enum com.unity3d.services.banners.view.BannerPosition TOP_RIGHT;
    private int _gravity;
    private final int[] _rules;

    static <clinit>():void {
        // registers=16, insnsUnits=206, instructions=78, tries=0
        // const-string: "TOP_LEFT"
        // const-string: "TOP_CENTER"
        // const-string: "TOP_RIGHT"
        // const-string: "BOTTOM_LEFT"
        // const-string: "BOTTOM_CENTER"
        // const-string: "BOTTOM_RIGHT"
        // const-string: "CENTER"
        // const-string: "NONE"
        // type-ref: com.unity3d.services.banners.view.BannerPosition
        // type-ref: int[]
        // type-ref: com.unity3d.services.banners.view.BannerPosition
        // type-ref: int[]
        // type-ref: com.unity3d.services.banners.view.BannerPosition
        // type-ref: int[]
        // type-ref: com.unity3d.services.banners.view.BannerPosition
        // type-ref: int[]
        // type-ref: com.unity3d.services.banners.view.BannerPosition
        // type-ref: int[]
        // type-ref: com.unity3d.services.banners.view.BannerPosition
        // type-ref: int[]
        // type-ref: com.unity3d.services.banners.view.BannerPosition
        // type-ref: int[]
        // type-ref: com.unity3d.services.banners.view.BannerPosition
        // type-ref: int[]
        // type-ref: com.unity3d.services.banners.view.BannerPosition[]
        // field-ref: com.unity3d.services.banners.view.BannerPosition->TOP_LEFT:com.unity3d.services.banners.view.BannerPosition
        // field-ref: com.unity3d.services.banners.view.BannerPosition->TOP_CENTER:com.unity3d.services.banners.view.BannerPosition
        // field-ref: com.unity3d.services.banners.view.BannerPosition->TOP_RIGHT:com.unity3d.services.banners.view.BannerPosition
        // field-ref: com.unity3d.services.banners.view.BannerPosition->BOTTOM_LEFT:com.unity3d.services.banners.view.BannerPosition
        // field-ref: com.unity3d.services.banners.view.BannerPosition->BOTTOM_CENTER:com.unity3d.services.banners.view.BannerPosition
        // field-ref: com.unity3d.services.banners.view.BannerPosition->BOTTOM_RIGHT:com.unity3d.services.banners.view.BannerPosition
        // field-ref: com.unity3d.services.banners.view.BannerPosition->CENTER:com.unity3d.services.banners.view.BannerPosition
        // field-ref: com.unity3d.services.banners.view.BannerPosition->NONE:com.unity3d.services.banners.view.BannerPosition
        // field-ref: com.unity3d.services.banners.view.BannerPosition->$VALUES:com.unity3d.services.banners.view.BannerPosition[]
        // invoke: com.unity3d.services.banners.view.BannerPosition.<init>(java.lang.String, int, int[], int):void
        // invoke: com.unity3d.services.banners.view.BannerPosition.<init>(java.lang.String, int, int[], int):void
        // invoke: com.unity3d.services.banners.view.BannerPosition.<init>(java.lang.String, int, int[], int):void
        // invoke: com.unity3d.services.banners.view.BannerPosition.<init>(java.lang.String, int, int[], int):void
        // invoke: com.unity3d.services.banners.view.BannerPosition.<init>(java.lang.String, int, int[], int):void
        // invoke: com.unity3d.services.banners.view.BannerPosition.<init>(java.lang.String, int, int[], int):void
        // invoke: com.unity3d.services.banners.view.BannerPosition.<init>(java.lang.String, int, int[], int):void
        // invoke: com.unity3d.services.banners.view.BannerPosition.<init>(java.lang.String, int, int[], int):void
    }
    private <init>(java.lang.String, int, int[], int):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.unity3d.services.banners.view.BannerPosition->_rules:int[]
        // field-ref: com.unity3d.services.banners.view.BannerPosition->_gravity:int
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static fromString(java.lang.String):com.unity3d.services.banners.view.BannerPosition {
        // registers=2, insnsUnits=94, instructions=52, tries=0
        // const-string: "none"
        // const-string: "topleft"
        // const-string: "topright"
        // const-string: "topcenter"
        // const-string: "bottomleft"
        // const-string: "bottomright"
        // const-string: "bottomcenter"
        // const-string: "center"
        // field-ref: com.unity3d.services.banners.view.BannerPosition->TOP_LEFT:com.unity3d.services.banners.view.BannerPosition
        // field-ref: com.unity3d.services.banners.view.BannerPosition->TOP_RIGHT:com.unity3d.services.banners.view.BannerPosition
        // field-ref: com.unity3d.services.banners.view.BannerPosition->TOP_CENTER:com.unity3d.services.banners.view.BannerPosition
        // field-ref: com.unity3d.services.banners.view.BannerPosition->BOTTOM_LEFT:com.unity3d.services.banners.view.BannerPosition
        // field-ref: com.unity3d.services.banners.view.BannerPosition->BOTTOM_RIGHT:com.unity3d.services.banners.view.BannerPosition
        // field-ref: com.unity3d.services.banners.view.BannerPosition->BOTTOM_CENTER:com.unity3d.services.banners.view.BannerPosition
        // field-ref: com.unity3d.services.banners.view.BannerPosition->CENTER:com.unity3d.services.banners.view.BannerPosition
        // field-ref: com.unity3d.services.banners.view.BannerPosition->NONE:com.unity3d.services.banners.view.BannerPosition
        // field-ref: com.unity3d.services.banners.view.BannerPosition->NONE:com.unity3d.services.banners.view.BannerPosition
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public static valueOf(java.lang.String):com.unity3d.services.banners.view.BannerPosition {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.banners.view.BannerPosition
        // type-ref: com.unity3d.services.banners.view.BannerPosition
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.unity3d.services.banners.view.BannerPosition[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.unity3d.services.banners.view.BannerPosition[]
        // field-ref: com.unity3d.services.banners.view.BannerPosition->$VALUES:com.unity3d.services.banners.view.BannerPosition[]
        // invoke: com.unity3d.services.banners.view.BannerPosition[].clone():java.lang.Object
    }
    public addLayoutRules(android.widget.RelativeLayout$LayoutParams):android.view.ViewGroup$LayoutParams {
        // registers=6, insnsUnits=15, instructions=9, tries=0
        // field-ref: com.unity3d.services.banners.view.BannerPosition->_rules:int[]
        // invoke: android.widget.RelativeLayout$LayoutParams.addRule(int):void
    }
    public getGravity():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.banners.view.BannerPosition->_gravity:int
    }
}
