package com.ea.nimble;
// SourceFile: Base.java from classes.dex
public class Base {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static getComponent(java.lang.String):com.ea.nimble.Component {
        // registers=2, insnsUnits=26, instructions=14, tries=0
        // const-string: "Base"
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.BaseCore.getInstance():com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.BaseCore.activeValidate():com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.BaseCore.getComponentManager():com.ea.nimble.ComponentManager
        // invoke: com.ea.nimble.ComponentManager.getComponent(java.lang.String):com.ea.nimble.Component
    }
    public static getComponentList(java.lang.String):com.ea.nimble.Component[] {
        // registers=2, insnsUnits=26, instructions=14, tries=0
        // const-string: "Base"
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.BaseCore.getInstance():com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.BaseCore.activeValidate():com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.BaseCore.getComponentManager():com.ea.nimble.ComponentManager
        // invoke: com.ea.nimble.ComponentManager.getComponentList(java.lang.String):com.ea.nimble.Component[]
    }
    public static getConfiguration():com.ea.nimble.NimbleConfiguration {
        // registers=1, insnsUnits=14, instructions=7, tries=0
        // const-string: "Base"
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.BaseCore.getInstance():com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.BaseCore.getConfiguration():com.ea.nimble.NimbleConfiguration
    }
    public static registerComponent(com.ea.nimble.Component, java.lang.String):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // const-string: "Base"
        // invoke: com.ea.nimble.Log$Helper.LOGFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.BaseCore.getInstance():com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.BaseCore.getComponentManager():com.ea.nimble.ComponentManager
        // invoke: com.ea.nimble.ComponentManager.registerComponent(com.ea.nimble.Component, java.lang.String):void
    }
    public static restartWithConfiguration(com.ea.nimble.NimbleConfiguration):void {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // const-string: "Base"
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.BaseCore.getInstance():com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.BaseCore.activeValidate():com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.BaseCore.restartWithConfiguration(com.ea.nimble.NimbleConfiguration):void
    }
    public static setupNimble():void {
        // registers=1, insnsUnits=13, instructions=6, tries=0
        // const-string: "Base"
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.BaseCore.getInstance():com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.BaseCore.setup():void
    }
    public static teardownNimble():void {
        // registers=1, insnsUnits=13, instructions=6, tries=0
        // const-string: "Base"
        // invoke: com.ea.nimble.Log$Helper.LOGPUBLICFUNCS(java.lang.String):void
        // invoke: com.ea.nimble.BaseCore.getInstance():com.ea.nimble.BaseCore
        // invoke: com.ea.nimble.BaseCore.teardown():void
    }
}
