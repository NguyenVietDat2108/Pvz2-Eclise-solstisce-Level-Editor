package com.vungle.warren;
// SourceFile: AdLoader.java from classes2.dex
public class AdLoader$Operation {
    long delay;
    final java.util.Set loadAdCallbacks;
    final java.util.concurrent.atomic.AtomicBoolean loading;
    boolean logError;
    int policy;
    int priority;
    final com.vungle.warren.AdRequest request;
    java.util.List requests;
    int retry;
    long retryDelay;
    int retryLimit;
    final com.vungle.warren.AdConfig$AdSize size;

    public <init>(com.vungle.warren.AdRequest, com.vungle.warren.AdConfig$AdSize, long, long, int, int, int, boolean, int, com.vungle.warren.LoadAdCallback[]):void {
        // registers=15, insnsUnits=52, instructions=24, tries=0
        // type-ref: java.util.concurrent.CopyOnWriteArraySet
        // type-ref: java.util.concurrent.CopyOnWriteArrayList
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.AdLoader$Operation->loadAdCallbacks:java.util.Set
        // field-ref: com.vungle.warren.AdLoader$Operation->requests:java.util.List
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->delay:long
        // field-ref: com.vungle.warren.AdLoader$Operation->retryDelay:long
        // field-ref: com.vungle.warren.AdLoader$Operation->retryLimit:int
        // field-ref: com.vungle.warren.AdLoader$Operation->policy:int
        // field-ref: com.vungle.warren.AdLoader$Operation->retry:int
        // field-ref: com.vungle.warren.AdLoader$Operation->loading:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.vungle.warren.AdLoader$Operation->size:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdLoader$Operation->logError:boolean
        // field-ref: com.vungle.warren.AdLoader$Operation->priority:int
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArraySet.<init>():void
        // invoke: java.util.concurrent.CopyOnWriteArrayList.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
    }
    delay(long):com.vungle.warren.AdLoader$Operation {
        // registers=18, insnsUnits=38, instructions=21, tries=0
        // type-ref: com.vungle.warren.AdLoader$Operation
        // type-ref: com.vungle.warren.LoadAdCallback[]
        // type-ref: com.vungle.warren.LoadAdCallback[]
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->size:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdLoader$Operation->retryDelay:long
        // field-ref: com.vungle.warren.AdLoader$Operation->retryLimit:int
        // field-ref: com.vungle.warren.AdLoader$Operation->policy:int
        // field-ref: com.vungle.warren.AdLoader$Operation->retry:int
        // field-ref: com.vungle.warren.AdLoader$Operation->logError:boolean
        // field-ref: com.vungle.warren.AdLoader$Operation->priority:int
        // field-ref: com.vungle.warren.AdLoader$Operation->loadAdCallbacks:java.util.Set
        // invoke: java.util.Set.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.vungle.warren.AdLoader$Operation.<init>(com.vungle.warren.AdRequest, com.vungle.warren.AdConfig$AdSize, long, long, int, int, int, boolean, int, com.vungle.warren.LoadAdCallback[]):void
    }
    public getLogError():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdLoader$Operation->logError:boolean
    }
    public getPriority():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdLoader$Operation->priority:int
    }
    public getRequest():com.vungle.warren.AdRequest {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
    }
    public getSize():com.vungle.warren.AdConfig$AdSize {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.AdLoader$Operation->size:com.vungle.warren.AdConfig$AdSize
    }
    merge(com.vungle.warren.AdLoader$Operation):void {
        // registers=6, insnsUnits=74, instructions=38, tries=0
        // field-ref: com.vungle.warren.AdLoader$Operation->delay:long
        // field-ref: com.vungle.warren.AdLoader$Operation->delay:long
        // field-ref: com.vungle.warren.AdLoader$Operation->delay:long
        // field-ref: com.vungle.warren.AdLoader$Operation->retryDelay:long
        // field-ref: com.vungle.warren.AdLoader$Operation->retryDelay:long
        // field-ref: com.vungle.warren.AdLoader$Operation->retryDelay:long
        // field-ref: com.vungle.warren.AdLoader$Operation->retryLimit:int
        // field-ref: com.vungle.warren.AdLoader$Operation->retryLimit:int
        // field-ref: com.vungle.warren.AdLoader$Operation->retryLimit:int
        // field-ref: com.vungle.warren.AdLoader$Operation->policy:int
        // field-ref: com.vungle.warren.AdLoader$Operation->policy:int
        // field-ref: com.vungle.warren.AdLoader$Operation->policy:int
        // field-ref: com.vungle.warren.AdLoader$Operation->retry:int
        // field-ref: com.vungle.warren.AdLoader$Operation->retry:int
        // field-ref: com.vungle.warren.AdLoader$Operation->retry:int
        // field-ref: com.vungle.warren.AdLoader$Operation->logError:boolean
        // field-ref: com.vungle.warren.AdLoader$Operation->logError:boolean
        // field-ref: com.vungle.warren.AdLoader$Operation->logError:boolean
        // field-ref: com.vungle.warren.AdLoader$Operation->priority:int
        // field-ref: com.vungle.warren.AdLoader$Operation->priority:int
        // field-ref: com.vungle.warren.AdLoader$Operation->priority:int
        // field-ref: com.vungle.warren.AdLoader$Operation->loadAdCallbacks:java.util.Set
        // field-ref: com.vungle.warren.AdLoader$Operation->loadAdCallbacks:java.util.Set
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
    }
    retry(int):com.vungle.warren.AdLoader$Operation {
        // registers=16, insnsUnits=36, instructions=20, tries=0
        // type-ref: com.vungle.warren.AdLoader$Operation
        // type-ref: com.vungle.warren.LoadAdCallback[]
        // type-ref: com.vungle.warren.LoadAdCallback[]
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->size:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdLoader$Operation->delay:long
        // field-ref: com.vungle.warren.AdLoader$Operation->retryDelay:long
        // field-ref: com.vungle.warren.AdLoader$Operation->retryLimit:int
        // field-ref: com.vungle.warren.AdLoader$Operation->policy:int
        // field-ref: com.vungle.warren.AdLoader$Operation->logError:boolean
        // field-ref: com.vungle.warren.AdLoader$Operation->priority:int
        // field-ref: com.vungle.warren.AdLoader$Operation->loadAdCallbacks:java.util.Set
        // invoke: java.util.Set.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.vungle.warren.AdLoader$Operation.<init>(com.vungle.warren.AdRequest, com.vungle.warren.AdConfig$AdSize, long, long, int, int, int, boolean, int, com.vungle.warren.LoadAdCallback[]):void
    }
    retryDelay(long):com.vungle.warren.AdLoader$Operation {
        // registers=18, insnsUnits=38, instructions=21, tries=0
        // type-ref: com.vungle.warren.AdLoader$Operation
        // type-ref: com.vungle.warren.LoadAdCallback[]
        // type-ref: com.vungle.warren.LoadAdCallback[]
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->size:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdLoader$Operation->delay:long
        // field-ref: com.vungle.warren.AdLoader$Operation->retryLimit:int
        // field-ref: com.vungle.warren.AdLoader$Operation->policy:int
        // field-ref: com.vungle.warren.AdLoader$Operation->retry:int
        // field-ref: com.vungle.warren.AdLoader$Operation->logError:boolean
        // field-ref: com.vungle.warren.AdLoader$Operation->priority:int
        // field-ref: com.vungle.warren.AdLoader$Operation->loadAdCallbacks:java.util.Set
        // invoke: java.util.Set.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: com.vungle.warren.AdLoader$Operation.<init>(com.vungle.warren.AdRequest, com.vungle.warren.AdConfig$AdSize, long, long, int, int, int, boolean, int, com.vungle.warren.LoadAdCallback[]):void
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=108, instructions=45, tries=0
        // const-string: "request="
        // const-string: " size="
        // const-string: " priority="
        // const-string: " policy="
        // const-string: " retry="
        // const-string: "/"
        // const-string: " delay="
        // const-string: "->"
        // const-string: " log="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$Operation->size:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdLoader$Operation->priority:int
        // field-ref: com.vungle.warren.AdLoader$Operation->policy:int
        // field-ref: com.vungle.warren.AdLoader$Operation->retry:int
        // field-ref: com.vungle.warren.AdLoader$Operation->retryLimit:int
        // field-ref: com.vungle.warren.AdLoader$Operation->delay:long
        // field-ref: com.vungle.warren.AdLoader$Operation->retryDelay:long
        // field-ref: com.vungle.warren.AdLoader$Operation->logError:boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.AdRequest.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.vungle.warren.AdConfig$AdSize.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
