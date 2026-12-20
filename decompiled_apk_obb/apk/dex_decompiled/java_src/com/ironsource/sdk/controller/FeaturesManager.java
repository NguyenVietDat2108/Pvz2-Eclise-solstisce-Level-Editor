package com.ironsource.sdk.controller;
// from classes2.dex
public class FeaturesManager {
    private static com.ironsource.sdk.controller.FeaturesManager a;
    private java.util.Map b;
    private java.util.ArrayList c;

    private <init>():void {
        // registers=3, insnsUnits=30, instructions=14, tries=0
        // const-string: "Use getInstance() method to get the single instance of this class."
        // type-ref: com.ironsource.sdk.controller.FeaturesManager$1
        // type-ref: java.util.HashMap
        // type-ref: java.lang.RuntimeException
        // field-ref: com.ironsource.sdk.controller.FeaturesManager->c:java.util.ArrayList
        // field-ref: com.ironsource.sdk.controller.FeaturesManager->a:com.ironsource.sdk.controller.FeaturesManager
        // field-ref: com.ironsource.sdk.controller.FeaturesManager->b:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: com.ironsource.sdk.controller.FeaturesManager$1.<init>(com.ironsource.sdk.controller.FeaturesManager):void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public static getInstance():com.ironsource.sdk.controller.FeaturesManager {
        // registers=2, insnsUnits=26, instructions=16, tries=1
        // type-ref: com.ironsource.sdk.controller.FeaturesManager
        // type-ref: com.ironsource.sdk.controller.FeaturesManager
        // field-ref: com.ironsource.sdk.controller.FeaturesManager->a:com.ironsource.sdk.controller.FeaturesManager
        // field-ref: com.ironsource.sdk.controller.FeaturesManager->a:com.ironsource.sdk.controller.FeaturesManager
        // field-ref: com.ironsource.sdk.controller.FeaturesManager->a:com.ironsource.sdk.controller.FeaturesManager
        // field-ref: com.ironsource.sdk.controller.FeaturesManager->a:com.ironsource.sdk.controller.FeaturesManager
        // invoke: com.ironsource.sdk.controller.FeaturesManager.<init>():void
    }
    final a():java.util.ArrayList {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: com.ironsource.sdk.controller.FeaturesManager->c:java.util.ArrayList
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public getDebugMode():int {
        // registers=5, insnsUnits=37, instructions=21, tries=1
        // const-string: "debugMode"
        // type-ref: java.lang.Integer
        // field-ref: com.ironsource.sdk.controller.FeaturesManager->b:java.util.Map
        // field-ref: com.ironsource.sdk.controller.FeaturesManager->b:java.util.Map
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Exception.printStackTrace():void
        // invoke: java.lang.Integer.intValue():int
    }
    public updateDebugConfigurations(java.util.Map):void {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.ironsource.sdk.controller.FeaturesManager->b:java.util.Map
    }
}
