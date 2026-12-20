package com.google.firebase.iid;
// SourceFile: com.google.firebase:firebase-iid@@21.1.0 from classes2.dex
class RequestDeduplicator {
    private final java.util.concurrent.Executor executor;
    private final java.util.Map getTokenRequests;

    <init>(java.util.concurrent.Executor):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // type-ref: androidx.collection.ArrayMap
        // field-ref: com.google.firebase.iid.RequestDeduplicator->getTokenRequests:java.util.Map
        // field-ref: com.google.firebase.iid.RequestDeduplicator->executor:java.util.concurrent.Executor
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.collection.ArrayMap.<init>():void
    }
    getOrStartGetTokenRequest(java.lang.String, java.lang.String, com.google.firebase.iid.RequestDeduplicator$GetTokenRequest):com.google.android.gms.tasks.Task {
        // registers=6, insnsUnits=132, instructions=65, tries=2
        // const-string: "FirebaseInstanceId"
        // const-string: "Joining ongoing request for: "
        // const-string: "FirebaseInstanceId"
        // const-string: "FirebaseInstanceId"
        // const-string: "Making new request for: "
        // const-string: "FirebaseInstanceId"
        // type-ref: android.util.Pair
        // type-ref: com.google.android.gms.tasks.Task
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.firebase.iid.RequestDeduplicator$$Lambda$0
        // field-ref: com.google.firebase.iid.RequestDeduplicator->getTokenRequests:java.util.Map
        // field-ref: com.google.firebase.iid.RequestDeduplicator->executor:java.util.concurrent.Executor
        // field-ref: com.google.firebase.iid.RequestDeduplicator->getTokenRequests:java.util.Map
        // invoke: android.util.Pair.<init>(java.lang.Object, java.lang.Object):void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.firebase.iid.RequestDeduplicator$GetTokenRequest.start():com.google.android.gms.tasks.Task
        // invoke: com.google.firebase.iid.RequestDeduplicator$$Lambda$0.<init>(com.google.firebase.iid.RequestDeduplicator, android.util.Pair):void
        // invoke: com.google.android.gms.tasks.Task.continueWithTask(java.util.concurrent.Executor, com.google.android.gms.tasks.Continuation):com.google.android.gms.tasks.Task
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    final lambda$getOrStartGetTokenRequest$0$RequestDeduplicator(android.util.Pair, com.google.android.gms.tasks.Task):com.google.android.gms.tasks.Task {
        // registers=4, insnsUnits=11, instructions=8, tries=1
        // field-ref: com.google.firebase.iid.RequestDeduplicator->getTokenRequests:java.util.Map
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
    }
}
