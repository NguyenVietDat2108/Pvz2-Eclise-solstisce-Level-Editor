package com.google.firebase.components;
// SourceFile: ComponentContainer.java from classes2.dex
public  abstract interface ComponentContainer {
    public abstract get(java.lang.Class):java.lang.Object {
    }
    public abstract getDeferred(java.lang.Class):com.google.firebase.inject.Deferred {
    }
    public abstract getProvider(java.lang.Class):com.google.firebase.inject.Provider {
    }
    public abstract setOf(java.lang.Class):java.util.Set {
    }
    public abstract setOfProvider(java.lang.Class):com.google.firebase.inject.Provider {
    }
}
