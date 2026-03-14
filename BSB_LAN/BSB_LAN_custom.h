/*
 * Publish GPIO32 state via custom parameter 20800 (custom_longs[0]).
 * Fail-safe semantics: LOW (contact closed) = 0, HIGH (open/fault) = 1.
 */
custom_longs[0] = (digitalRead(gpio_mqtt_input_pin) == LOW) ? 0 : 1;
