package com.google.firebase.events;
// SourceFile: Subscriber.java from classes2.dex
public  abstract interface Subscriber {
    public abstract subscribe(java.lang.Class, com.google.firebase.events.EventHandler):void {
    }
    public abstract subscribe(java.lang.Class, java.util.concurrent.Executor, com.google.firebase.events.EventHandler):void {
    }
    public abstract unsubscribe(java.lang.Class, com.google.firebase.events.EventHandler):void {
    }
}
