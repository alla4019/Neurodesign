//int bandpassFilter(int inputValue) {
  // Local variables for filter (lowercase)
  //static int previousValue1 = 0;  // create 
  //static int previousValue2 = 0;
  //static int filteredOutput = 0;
  
  // Simple moving average bandpass filter
  // This averages the current value with two previous values
  //filteredOutput = (inputValue + previousValue1 + previousValue2) / 3;
  
  // Update previous values for next iteration
  //previousValue2 = previousValue1;
  //previousValue1 = inputValue;
  
  //return filteredOutput;
//}

int smoothSignal(int inputValue) {
  static int readings[400];              // Array to store last 400 readings (40ms window)
  static int readIndex = 0;              // Current position in array
  static long total = 0;                 // Running total of readings (using long for large sums)
  static int average = 0;                // Smoothed output value
  
  // Subtract the oldest reading from total
  total = total - readings[readIndex];
  
  // Store new reading in array
  readings[readIndex] = inputValue;
  
  // Add new reading to total
  total = total + readings[readIndex];
  
  // Move to next position in array
  readIndex = readIndex + 1;
  
  // If we reach the end, wrap around to beginning
  if (readIndex >= 400) {
    readIndex = 0;
  }
  
  // Calculate average
  average = total / 400;
  
  return average;
}