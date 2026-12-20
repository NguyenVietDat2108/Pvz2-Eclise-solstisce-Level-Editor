package com.google.firebase.components;
// SourceFile: RestrictedComponentContainer.java from classes2.dex
class RestrictedComponentContainer$RestrictedPublisher implements com.google.firebase.events.Publisher {
    private final java.util.Set allowedPublishedEvents;
    private final com.google.firebase.events.Publisher delegate;

    public <init>(java.util.Set, com.google.firebase.events.Publisher):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.firebase.components.RestrictedComponentContainer$RestrictedPublisher->allowedPublishedEvents:java.util.Set
        // field-ref: com.google.firebase.components.RestrictedComponentContainer$RestrictedPublisher->delegate:com.google.firebase.events.Publisher
        // invoke: java.lang.Object.<init>():void
    }
    public publish(com.google.firebase.events.Event):void {
        // registers=5, insnsUnits=36, instructions=19, tries=0
        // const-string: "Attempting to publish an undeclared event %s."
        // type-ref: com.google.firebase.components.DependencyException
        // type-ref: java.lang.Object[]
        // field-ref: com.google.firebase.components.RestrictedComponentContainer$RestrictedPublisher->allowedPublishedEvents:java.util.Set
        // field-ref: com.google.firebase.components.RestrictedComponentContainer$RestrictedPublisher->delegate:com.google.firebase.events.Publisher
        // invoke: com.google.firebase.events.Event.getType():java.lang.Class
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: com.google.firebase.events.Publisher.publish(com.google.firebase.events.Event):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.google.firebase.components.DependencyException.<init>(java.lang.String):void
    }
}
