package com.applovin.impl.sdk;
// from classes.dex
public class VariableServiceImpl implements com.applovin.sdk.AppLovinVariableService {
    private final com.applovin.impl.sdk.k a;
    private final java.util.concurrent.atomic.AtomicBoolean b;
    private final java.util.concurrent.atomic.AtomicBoolean c;
    private com.applovin.sdk.AppLovinVariableService$OnVariablesUpdateListener d;
    private android.os.Bundle e;
    private final java.lang.Object f;

    <init>(com.applovin.impl.sdk.k):void {
        // registers=3, insnsUnits=48, instructions=22, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.lang.Object
        // type-ref: java.lang.String
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->b:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->c:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->f:java.lang.Object
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.d->j:com.applovin.impl.sdk.c.d
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.d):java.lang.Object
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.deserialize(java.lang.String):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.VariableServiceImpl.updateVariables(org.json.JSONObject):void
    }
    private a(java.lang.String, java.lang.Object, java.lang.Class):java.lang.Object {
        // registers=7, insnsUnits=135, instructions=68, tries=1
        // const-string: "AppLovinVariableService"
        // const-string: "Unable to retrieve variable value for empty name"
        // const-string: "AppLovinSdk"
        // const-string: "Attempted to retrieve variable before SDK initialization. Please wait until after the SDK has initialized, e.g. AppLovinSdk.initializeSdk(Context, SdkInitializationListener)."
        // const-string: "AppLovinVariableService"
        // const-string: "Unable to retrieve variable value for name \""
        // const-string: "\". No variables returned by the server."
        // const-string: "Unable to retrieve variable value for "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->f:java.lang.Object
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->e:android.os.Bundle
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->e:android.os.Bundle
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->e:android.os.Bundle
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.k.d():boolean
        // invoke: com.applovin.impl.sdk.r.h(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: android.os.Bundle.getString(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    static a(com.applovin.impl.sdk.VariableServiceImpl):java.util.concurrent.atomic.AtomicBoolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->b:java.util.concurrent.atomic.AtomicBoolean
    }
    private a():void {
        // registers=5, insnsUnits=34, instructions=21, tries=1
        // type-ref: android.os.Bundle
        // type-ref: com.applovin.impl.sdk.VariableServiceImpl$2
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->f:java.lang.Object
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->d:com.applovin.sdk.AppLovinVariableService$OnVariablesUpdateListener
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->e:android.os.Bundle
        // invoke: android.os.Bundle.clone():java.lang.Object
        // invoke: com.applovin.impl.sdk.VariableServiceImpl$2.<init>(com.applovin.impl.sdk.VariableServiceImpl, android.os.Bundle):void
        // invoke: com.applovin.sdk.AppLovinSdkUtils.runOnUiThread(boolean, java.lang.Runnable):void
    }
    static b(com.applovin.impl.sdk.VariableServiceImpl):com.applovin.sdk.AppLovinVariableService$OnVariablesUpdateListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->d:com.applovin.sdk.AppLovinVariableService$OnVariablesUpdateListener
    }
    public getBoolean(java.lang.String):boolean {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.VariableServiceImpl.getBoolean(java.lang.String, boolean):boolean
    }
    public getBoolean(java.lang.String, boolean):boolean {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.VariableServiceImpl.a(java.lang.String, java.lang.Object, java.lang.Class):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public getString(java.lang.String):java.lang.String {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: com.applovin.impl.sdk.VariableServiceImpl.getString(java.lang.String, java.lang.String):java.lang.String
    }
    public getString(java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // invoke: com.applovin.impl.sdk.VariableServiceImpl.a(java.lang.String, java.lang.Object, java.lang.Class):java.lang.Object
    }
    public loadVariables():void {
        // registers=5, insnsUnits=53, instructions=27, tries=0
        // const-string: "AppLovinVariableService"
        // const-string: "Ignored explicit variables load. Service is already in the process of retrieving the latest set of variables."
        // const-string: "The AppLovin SDK is waiting for the initial variables to be returned upon completing initialization."
        // type-ref: com.applovin.impl.sdk.e.l
        // type-ref: com.applovin.impl.sdk.VariableServiceImpl$1
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->b:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.e.o$a->c:com.applovin.impl.sdk.e.o$a
        // invoke: com.applovin.impl.sdk.k.d():boolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.sdk.VariableServiceImpl$1.<init>(com.applovin.impl.sdk.VariableServiceImpl):void
        // invoke: com.applovin.impl.sdk.e.l.<init>(com.applovin.impl.sdk.k, com.applovin.impl.sdk.e.l$a):void
        // invoke: com.applovin.impl.sdk.k.Q():com.applovin.impl.sdk.e.o
        // invoke: com.applovin.impl.sdk.e.o.a(com.applovin.impl.sdk.e.a, com.applovin.impl.sdk.e.o$a):void
        // invoke: com.applovin.impl.sdk.r.i(java.lang.String, java.lang.String):void
    }
    public setOnVariablesUpdateListener(com.applovin.sdk.AppLovinVariableService$OnVariablesUpdateListener):void {
        // registers=5, insnsUnits=42, instructions=24, tries=1
        // const-string: "AppLovinVariableService"
        // const-string: "Setting initial listener"
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->d:com.applovin.sdk.AppLovinVariableService$OnVariablesUpdateListener
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->f:java.lang.Object
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->e:android.os.Bundle
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->c:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->a:com.applovin.impl.sdk.k
        // invoke: java.util.concurrent.atomic.AtomicBoolean.compareAndSet(boolean, boolean):boolean
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.VariableServiceImpl.a():void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=35, instructions=15, tries=0
        // const-string: "VariableService{variables="
        // const-string: ", listener="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->e:android.os.Bundle
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->d:com.applovin.sdk.AppLovinVariableService$OnVariablesUpdateListener
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public updateVariables(org.json.JSONObject):void {
        // registers=6, insnsUnits=61, instructions=30, tries=1
        // const-string: "AppLovinVariableService"
        // const-string: "Updating variables: "
        // const-string: "..."
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->f:java.lang.Object
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->e:android.os.Bundle
        // field-ref: com.applovin.impl.sdk.VariableServiceImpl->a:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.d->j:com.applovin.impl.sdk.c.d
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.b(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.toBundle(org.json.JSONObject):android.os.Bundle
        // invoke: com.applovin.impl.sdk.VariableServiceImpl.a():void
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.d, java.lang.Object):void
    }
}
