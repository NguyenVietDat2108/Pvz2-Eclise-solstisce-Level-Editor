package com.google.android.gms.tasks;
// SourceFile: com.google.android.gms:play-services-tasks@@17.2.1 from classes2.dex
public final class DuplicateTaskCompletionException extends java.lang.IllegalStateException {
    private <init>(java.lang.String, java.lang.Throwable):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String, java.lang.Throwable):void
    }
    public static of(com.google.android.gms.tasks.Task):java.lang.IllegalStateException {
        // registers=5, insnsUnits=104, instructions=52, tries=0
        // const-string: "DuplicateTaskCompletionException can only be created from completed Task."
        // const-string: "failure"
        // const-string: "result "
        // const-string: "cancellation"
        // const-string: "unknown issue"
        // const-string: "Complete with: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.google.android.gms.tasks.DuplicateTaskCompletionException
        // type-ref: java.lang.String
        // invoke: com.google.android.gms.tasks.Task.isComplete():boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: com.google.android.gms.tasks.Task.getException():java.lang.Exception
        // invoke: com.google.android.gms.tasks.Task.isSuccessful():boolean
        // invoke: com.google.android.gms.tasks.Task.getResult():java.lang.Object
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.google.android.gms.tasks.Task.isCanceled():boolean
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.concat(java.lang.String):java.lang.String
        // invoke: java.lang.String.<init>(java.lang.String):void
        // invoke: com.google.android.gms.tasks.DuplicateTaskCompletionException.<init>(java.lang.String, java.lang.Throwable):void
    }
}
