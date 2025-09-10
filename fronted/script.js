
  const thingSpeakURL = 'https://api.thingspeak.com/channels/2776516/feeds/last.json?api_key=UPHHMNWA2L5QS56V';
  
  
  function fetchBinStatus() {
    fetch(thingSpeakURL)
      .then(response => response.json())
      .then(data => {
        
        const binLevel = data.field1;
        
        updateBinLevel(binLevel);
      })
      .catch(error => {
        console.error('Error fetching data:', error);
        document.getElementById('bin1-status').innerText = 'Error fetching data';
      });
  }
  
  function updateBinLevel(level) {
    const bin = document.getElementById('bin1');
    const statusText = document.getElementById('bin1-status');
  
    const binHeight = (level / 16) * 200;  
    bin.style.height = '${binHeight}px';
  
    if (level === 16) {
      statusText.innerText = 'Bin is empty';
    } else if (level > 8) {
      statusText.innerText = 'Bin is half full';
    } else if (level > 0) {
      statusText.innerText = 'Bin is full';
    } else {
      statusText.innerText = 'Bin is completely full';
    }
  }
  
  window.onload = fetchBinStatus;

  setInterval(fetchBinStatus, 10000);
