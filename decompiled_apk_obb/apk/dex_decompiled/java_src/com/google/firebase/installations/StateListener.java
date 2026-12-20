package com.google.firebase.installations;
// SourceFile: StateListener.java from classes2.dex
abstract interface StateListener {
    public abstract onException(java.lang.Exception):boolean {
    }
    public abstract onStateReached(com.google.firebase.installations.local.PersistedInstallationEntry):boolean {
    }
}
