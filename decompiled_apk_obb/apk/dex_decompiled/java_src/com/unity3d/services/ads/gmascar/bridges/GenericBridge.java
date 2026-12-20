package com.unity3d.services.ads.gmascar.bridges;
// SourceFile: GenericBridge.java from classes2.dex
public abstract class GenericBridge {
    private java.lang.String _className;
    private java.util.Map _functionAndParameters;
    private java.util.Map _methodMap;
    private boolean _methodMapBuilt;

    public <init>(java.util.Map):void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // type-ref: java.util.HashMap
        // field-ref: com.unity3d.services.ads.gmascar.bridges.GenericBridge->_methodMapBuilt:boolean
        // field-ref: com.unity3d.services.ads.gmascar.bridges.GenericBridge->_className:java.lang.String
        // field-ref: com.unity3d.services.ads.gmascar.bridges.GenericBridge->_functionAndParameters:java.util.Map
        // field-ref: com.unity3d.services.ads.gmascar.bridges.GenericBridge->_methodMap:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: com.unity3d.services.ads.gmascar.bridges.GenericBridge.getClassName():java.lang.String
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.unity3d.services.ads.gmascar.bridges.GenericBridge.buildMethodMap():void
    }
    private buildMethodMap():void {
        // registers=10, insnsUnits=85, instructions=46, tries=1
        // const-string: "ERROR: Could not find %s class with method %s and parameters : %s"
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.gmascar.bridges.GenericBridge->_methodMap:java.util.Map
        // field-ref: com.unity3d.services.ads.gmascar.bridges.GenericBridge->_className:java.lang.String
        // field-ref: com.unity3d.services.ads.gmascar.bridges.GenericBridge->_methodMapBuilt:boolean
        // invoke: com.unity3d.services.ads.gmascar.bridges.GenericBridge.getFunctionMap():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.unity3d.services.ads.gmascar.bridges.GenericBridge.classForName():java.lang.Class
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.unity3d.services.ads.gmascar.bridges.GenericBridge.getReflectiveMethod(java.lang.Class, java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
    }
    private getMethod(java.lang.String):java.lang.reflect.Method {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.reflect.Method
        // field-ref: com.unity3d.services.ads.gmascar.bridges.GenericBridge->_methodMap:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
    }
    private getReflectiveMethod(java.lang.Class, java.lang.String, java.lang.Class[]):java.lang.reflect.Method {
        // registers=9, insnsUnits=63, instructions=32, tries=2
        // const-string: "ERROR: Could not find method %s in %s"
        // const-string: " "
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.webview.WebViewEventCategory->GMA:com.unity3d.services.core.webview.WebViewEventCategory
        // field-ref: com.unity3d.scar.adapter.common.GMAEvent->METHOD_ERROR:com.unity3d.scar.adapter.common.GMAEvent
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.WebViewApp.getCurrentApp():com.unity3d.services.core.webview.WebViewApp
        // invoke: com.unity3d.services.core.webview.WebViewApp.sendEvent(java.lang.Enum, java.lang.Enum, java.lang.Object[]):boolean
    }
    public callNonVoidMethod(java.lang.String, java.lang.Object, java.lang.Object[]):java.lang.Object {
        // registers=8, insnsUnits=42, instructions=24, tries=1
        // const-string: "ERROR: Could not find method %s"
        // const-string: "ERROR: Could not invoke method %s : %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.ads.gmascar.bridges.GenericBridge.getMethod(java.lang.String):java.lang.reflect.Method
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
    }
    public callVoidMethod(java.lang.String, java.lang.Object, java.lang.Object[]):void {
        // registers=7, insnsUnits=40, instructions=22, tries=1
        // const-string: "ERROR: Could not find method %s"
        // const-string: "ERROR: Could not invoke method %s : %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.ads.gmascar.bridges.GenericBridge.getMethod(java.lang.String):java.lang.reflect.Method
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Exception.getLocalizedMessage():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
    }
    public classForName():java.lang.Class {
        // registers=6, insnsUnits=33, instructions=20, tries=1
        // const-string: "ERROR: Could not find GMA SDK Class %s %s"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.gmascar.bridges.GenericBridge->_className:java.lang.String
        // field-ref: com.unity3d.services.ads.gmascar.bridges.GenericBridge->_className:java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.ClassNotFoundException.getLocalizedMessage():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
    }
    public exists():boolean {
        // registers=5, insnsUnits=45, instructions=24, tries=0
        // const-string: "ERROR: Could not find class %s"
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.ads.gmascar.bridges.GenericBridge->_className:java.lang.String
        // field-ref: com.unity3d.services.ads.gmascar.bridges.GenericBridge->_methodMapBuilt:boolean
        // field-ref: com.unity3d.services.ads.gmascar.bridges.GenericBridge->_methodMap:java.util.Map
        // invoke: com.unity3d.services.ads.gmascar.bridges.GenericBridge.classForName():java.lang.Class
        // invoke: com.unity3d.services.core.log.DeviceLog.debug(java.lang.String, java.lang.Object[]):void
        // invoke: com.unity3d.services.ads.gmascar.bridges.GenericBridge.buildMethodMap():void
        // invoke: java.util.Map.size():int
        // invoke: com.unity3d.services.ads.gmascar.bridges.GenericBridge.getFunctionMap():java.util.Map
        // invoke: java.util.Map.size():int
    }
    protected abstract getClassName():java.lang.String {
    }
    public getFunctionMap():java.util.Map {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.services.ads.gmascar.bridges.GenericBridge->_functionAndParameters:java.util.Map
    }
}
